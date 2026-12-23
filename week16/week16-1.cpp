// week16-1.cpp Basic 第4題
// LeetCode 242. Valid Anagram 兩字串用一模一樣的字母
class Solution {
public:
    bool isAnagram(string s, string t) {
        int N1 = s.length(), N2 = t.length();
        if (N1 != N2) return false; // 長度不同, 失敗

        int H[26] = {}; // 用陣列, 統計26個字母出現次數
        for (char c : s) { // 進階for迴圈.... 逐一統計、測試
            H[c-'a']++; // 統計字母出現一次
        } // 以上統計完 s 全部的字母

        for (char c : t){ // 逐一用掉「剛剛累積的字母」
            H[c-'a']--; // 用掉1個字母
            if (H[c-'a'] < 0) return false; // 不夠
        }
        return true; // 檢查完、沒有失敗, 就成功
    }
};
