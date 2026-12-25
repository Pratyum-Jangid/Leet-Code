class Solution {
public:

    string interpret(string command) {
        int n = command.length();
        string result = "";
        int i=0;
        while(i!=n){
            if(command[i] == 'G') result.push_back('G');
            if(command[i] == '('){
                if(command[i+1] == ')') result.push_back('o');
                else result +="al" ;
            }
            i++;
        }
        return result;
    }
};
