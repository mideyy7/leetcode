class FoodRatings {
private:
    static constexpr auto sort_fcn = [](const pair<int, string>& p1, const pair<int, string>& p2) {
        if (p1.first != p2.first) {
            return p1.first < p2.first;          // higgher value wins -> 
        }
        return p1.second > p2.second;           // lower valu wins
    };
    unordered_map<string, pair<int, string>> mp;   // {food, {rating, cusinie}}
    unordered_map<string , priority_queue<pair<int,string>, vector<pair<int,string>>, decltype(sort_fcn)>> pq; // cusine -> {rating, name}
  
public:
    FoodRatings(vector<string>& foods, vector<string>& cuisines, vector<int>& ratings) {
        for (int i = 0; i < foods.size(); i++) {
            mp[foods[i]] = {ratings[i], cuisines[i]};
            pq[cuisines[i]].push({ratings[i], foods[i]}); 
        }
        
    }
    
    void changeRating(string food, int newRating) {
        mp[food].first = newRating;
        pair<int,string> p = mp[food];
        pq[p.second].push({newRating,food});
        
    }
    
    string highestRated(string cuisine) {
        auto& p = pq[cuisine];
        while (!p.empty() && (!mp.count(p.top().second) || mp[p.top().second].first != p.top().first)) {
            p.pop();
        }
        if (p.empty()) return "";
        return p.top().second;

        
    }
};

/**
 * Your FoodRatings object will be instantiated and called as such:
 * FoodRatings* obj = new FoodRatings(foods, cuisines, ratings);
 * obj->changeRating(food,newRating);
 * string param_2 = obj->highestRated(cuisine);
 */