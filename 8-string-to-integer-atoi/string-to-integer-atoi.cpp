class Solution {
public:
    int myAtoi(string s) {
        int i=0;
        int l=s.size();
        while(i<l && isspace(s[i])){
            i++;
        }
        if(i==l){
            return 0;
        }

        bool negative=false;

        if(s[i]=='-'){
            negative=true;
            i++;
        }
        else if(s[i]=='+'){
            i++;
        }
        int total=0;
        int min=INT_MIN/10;
        int max=INT_MAX/10;
        while(i<l && isdigit(s[i])){
            if(negative){
                int n=s[i]-'0';
                if(total<min){
                    return INT_MIN;
                }
                else if(total==min && n>8){
                    return INT_MIN;
                }

                total=total*10+n*(-1);
                i++;
            }
            else{
                int n=s[i]-'0';

                if(total>max){
                    return INT_MAX;
                }
                else if(total==max && n>7){
                    return INT_MAX;
                }
                total=total*10+n;
                i++;
            }
        }
        return total;
    }
};