# include<iostream>
# include<bits/stdc++.h>

using namespace std;

int ans(string s) {
    unordered_set<int> countVal;
    int left=0, ans=0;

    int MaxLength = 0;
    for(int right=0; right<s.size(); right++) {
        while(countVal.count(s[right])) {
            countVal.erase(s[left]);
            left++;
        }

        countVal.insert(s[right]);
        ans = max(ans, right-left);

    }
    return ans;
}

int main() {
    string s = "abba";
    cout << "Longest substring without repating character" << ans(s) << endl;
}