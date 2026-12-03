class Solution {
public:
    vector<int> parent, sz;
    int find(int x){
        if (parent[x] != x) parent[x] = find(parent[x]);   
        return parent[x];
    }
    void unite(int a, int b){
        a = find(a);
        b = find(b);
        if (a == b) return;
        if (sz[a] < sz[b]) swap(a,b);
        parent[b] = a;
        sz[a] += sz[b];
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        sz.assign(n, 1);
        iota(parent.begin(), parent.end(), 0);
        for (auto &p : pairs) unite(p[0], p[1]);
        vector<vector<int>> groups(n);
        for (int i=0; i<n; i++){
            groups[find(i)].push_back(i);
        }
        for (auto &g : groups){
            string chars;
            for (int i : g) chars += s[i];
            sort(chars.begin(), chars.end());
            sort(g.begin(), g.end());
            for (int j=0; j<g.size(); j++){
                s[g[j]] = chars[j];
            }
        }
        return s;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna