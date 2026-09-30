#include <bits/stdc++.h>

using namespace std;

bool canFormPalindrome(string &strs) {
    vector<int>freq(26,0);
    int oddCount = 0;
    for(int i=0; i<strs.size(); i++) {
        freq[strs[i] - 'a']++;
    }
    for(int val:freq) {
        if((val)%2 != 0) {
            oddCount++;
        }
    }
    return oddCount <= 1;

}
vector<int> countSubStringRePalin(vector<string> &str) {
    int n = str.size();
    vector<int>ans;
    for(string &strs: str) {
        int m = strs.size();
        int palineCount = 0;
        for(int i=0; i<m; i++) {
            for(int j=i; j<m; j++) {
                string curr = strs.substr(i, j-i+1);
                if(canFormPalindrome(curr)) {
                    palineCount++;
                }
            }
        }
        ans.push_back(palineCount);
    }
    return ans;
}

int main() {
    vector<string>str = {"aa", "aab", "abca"};
    vector<int> ans = countSubStringRePalin(str);
    return 0;
}