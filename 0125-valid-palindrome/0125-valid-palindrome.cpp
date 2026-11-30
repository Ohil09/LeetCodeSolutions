class Solution {
public:
    bool isPalindrome(string s) {
        
        string temp;
        
        for(int i = 0; i < s.length(); i++){
            if(s[i] >= 65 && s[i] <= 90){
                temp.push_back(s[i] + 32);
            }else if((s[i] >= 'a' && s[i] <= 'z') ||
                    (s[i] >= '0' && s[i] <= '9')) {
                        temp.push_back(s[i]);
            }
        }
        int left = 0, right = temp.length() - 1;
        while(left < right){
            if(temp[left] == temp[right]){
                left++;
                right--;
            }else{
                return false;
            }
        }
        return true;
    }
};