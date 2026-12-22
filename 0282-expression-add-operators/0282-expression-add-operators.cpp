class Solution {
public:
vector<string>ans;
void solve(string num, int target, int index, long long currValue, long long lastOperand, string path){
    //base case
    if(index == num.size()){
        if(currValue == target){
            ans.push_back(path);
        }
        return;
    }
    long long number = 0;
    //generate all possible number
    for(int i=index; i<num.size(); i++){
        //avoid leading 0's
        if(i > index && num[index] == '0')
        break;
        number = number * 10 + (num[i] - '0');
        string part = num.substr(index, i-index + 1);
        //first number
        if(index == 0){
            solve(num, target, i+1, number, number, part);
        }
        else{
            //addition
            solve(num,target,i+1,currValue+number,number,path+"+"+part);
            //subtraction
            solve(num,target,i+1,currValue-number,-number,path+"-"+part);
            //multipiy
            solve(num,target,i+1,currValue-lastOperand + lastOperand * number,lastOperand * number,path+"*"+part);
        }
    }
}
    vector<string> addOperators(string num, int target) {
        ans.clear();
        solve(num, target,0,0,0,"");
        return ans;
    }
};