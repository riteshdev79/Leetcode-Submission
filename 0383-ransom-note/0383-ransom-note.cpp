class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<int,int>have;
        unordered_map<int,int>need;

        for(int i=0;i<magazine.size();i++){
            have[magazine[i]]++;
        }

        for(int i=0;i<ransomNote.size();i++){
            need[ransomNote[i]]++;
        }

        for(auto it : need){
            char c = it.first;
            int fhave = have[c];
            int fneed = it.second;

            if(fhave < fneed){
                return false;
            }
        }

        return true;
    }
};