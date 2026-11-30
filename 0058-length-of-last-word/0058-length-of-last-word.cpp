class Solution {
public:
    int lengthOfLastWord(string s) {
        int count=0;
        int j=s.length()-1;
        while(j>=0){
            if(s[j]==' '){
                j--;
            }
            else break;
        }
        for(int i=j;i>=0;i--)
        if(s[i]==' '){
           return j-i;
        }
        return j+1;
    }
};