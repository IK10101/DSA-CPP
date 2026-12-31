class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> deg;
        for (vector<int> e : edges){
            deg[e[0]]++;
            deg[e[1]]++;
        }

        for (pair<int,int> node : deg){
            int no = node.first;
            int nodeg = node.second;
            if(nodeg==edges.size()){
                return no;
            }
        }
        return -1;
    }
};