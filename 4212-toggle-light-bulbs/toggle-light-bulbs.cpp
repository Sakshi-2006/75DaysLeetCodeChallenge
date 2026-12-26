class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> on;    //
        for (int x : bulbs)
            if (!on.erase(x))// erase(x) 
                on.insert(x);//then insert it 

        return {on.begin(), on.end()};  // std::set is already sorted
    }
};