// class Solution {
// public:
//     char findTheDifference(string s, string t) {
//         unordered_map<char, int> mp;
//         char ans;
//         for(char i : s) {
//             mp[i]++;
//         }

//         for(char i : t) {
//             mp[i]--;
//         }
//         for(auto &i : mp) {
//             if(i.second != 0) {
//                 return i.first;
//             }
//         }

//         return '\0';
//     }
// };

class Solution {
public:
    char findTheDifference(string s, string t) {
        int sum = 0;
        for(char i : t) {
            sum += i;
        }
        for(char i : s) {
            sum -=i;
        }
        return (char)sum;
    }
};