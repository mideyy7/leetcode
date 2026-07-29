class MovieRentingSystem {
    // shop -> movie -> price   (the actual hashmap you asked about)
    unordered_map<int, unordered_map<int,int>> shopMoviePrice;

    // movie -> set of {price, shop} for shops that currently have it (unrented)
    unordered_map<int, set<pair<int,int>>> availableByMovie;

    // globally rented movies: {price, shop, movie}, sorted
    set<tuple<int,int,int>> rented;

public:
    MovieRentingSystem(int n, vector<vector<int>>& entries) {
        for (auto& e : entries) {
            int shop = e[0], movie = e[1], price = e[2];
            shopMoviePrice[shop][movie] = price;
            availableByMovie[movie].insert({price, shop});
        }
    }

    vector<int> search(int movie) {
        vector<int> res;
        auto& s = availableByMovie[movie];
        for (auto it = s.begin(); it != s.end() && res.size() < 5; ++it)
            res.push_back(it->second); // shop id
        return res;
    }

    void rent(int shop, int movie) {
        int price = shopMoviePrice[shop][movie];
        availableByMovie[movie].erase({price, shop});
        rented.insert({price, shop, movie});
    }

    void drop(int shop, int movie) {
        int price = shopMoviePrice[shop][movie];
        rented.erase({price, shop, movie});
        availableByMovie[movie].insert({price, shop});
    }

    vector<vector<int>> report() {
        vector<vector<int>> res;
        for (auto it = rented.begin(); it != rented.end() && res.size() < 5; ++it) {
            auto [price, shop, movie] = *it;
            res.push_back({shop, movie});
        }
        return res;
    }
};