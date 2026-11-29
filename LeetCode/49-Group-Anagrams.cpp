#include <iostream>
#include <bits/stdc++.h>

using namespace std;

bool isAnagram(string str1,string str2){

    if(str1.size() != str2.size()) return false;

    vector<int> H(26,0);
    for(int i = 0; str1[i] != '\0';i++){
        H[str1[i] - 97]++;
    }
    for(int i = 0; str2[i] != '\0';i++){
        H[str2[i] - 97]--;
        if(H[str2[i] - 97] < 0){
            return false;
        }
    }

    return true;
}

vector<vector<string>> groupAnagrams_brute(vector<string>& strs) {
    vector<vector<string>> result;
    unordered_map<string ,vector<string>> anagrams;
    
    for(int i = 0 ; i<strs.size();i++){

        // find if key exist || anagram's key exist
        bool found = false;
        for(auto it : anagrams){
            if(isAnagram(it.first,strs[i])){
                found = true;
                break;
            }
        }

        if(found){
            continue;
        }

        anagrams[strs[i]] = {strs[i]};

        for(int j = i+1; j < strs.size();j++){
            if(isAnagram(strs[i],strs[j])){
                anagrams[strs[i]].push_back(strs[j]);
            }
        }

        result.push_back(anagrams[strs[i]]);
    }

    return result;
}

   vector<vector<string>> groupAnagrams(vector<string>& strs) {
    vector<vector<string>> result;
    unordered_map<string ,vector<string>> anagrams;
    
    for(auto word : strs){
        string q = word;
        sort(q.begin(),q.end());
        anagrams[q].push_back(word);
    }

    for(auto q : anagrams){
        result.push_back(q.second);
    }

    return result;
}
int main(){

    vector<string> strs = {"eat", "tea", "tan", "ate", "nat", "bat"};
    // vector<string> strs = {""};
    // vector<string> strs = {"a"};

    vector<vector<string>> groupAnagramsR = groupAnagrams(strs);

    for(int i = 0;i<groupAnagramsR.size();i++){
        for(auto x : groupAnagramsR[i]){
            cout << x << " ";
        }

        cout << "\n";
    }

    return 0;
}