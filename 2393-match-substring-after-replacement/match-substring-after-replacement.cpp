class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        array<bitset<128>, 128> ok{};  // ok[a][b]: a may stay or become b
        for (int c = 0; c < 128; ++c)
            ok[c][c] = true;
        for (auto& m : mappings)
            ok[m[0]][m[1]] = true;
        for (size_t i = 0; i + sub.size() <= s.size(); ++i)
            if (equal(sub.begin(), sub.end(), s.begin() + i, [&](char a, char b) { return ok[a][b]; }))
                return true;
        return false;
    }
};