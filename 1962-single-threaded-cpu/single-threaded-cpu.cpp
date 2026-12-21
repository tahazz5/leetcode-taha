class Solution {
    struct Task {
        int id;
        int enqueueTime;
        int duration;
    };

public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        int n = static_cast<int>(tasks.size());
        vector<Task> sorted;
        sorted.reserve(n);

        for (int i = 0; i < n; ++i) {
            sorted.push_back({i, tasks[i][0], tasks[i][1]});
        }

        sort(sorted.begin(), sorted.end(),
             [](const Task& a, const Task& b) {
                 return a.enqueueTime < b.enqueueTime;
             });

        // Le plus petit couple (durée, indice) sort en premier.
        using Entry = pair<int, int>;
        priority_queue<Entry, vector<Entry>, greater<Entry>> ready;

        vector<int> order;
        order.reserve(n);
        long long time = 0;
        int i = 0;

        while (i < n || !ready.empty()) {
            // CPU inactif : avancer jusqu'à la prochaine arrivée.
            if (ready.empty() && time < sorted[i].enqueueTime) {
                time = sorted[i].enqueueTime;
            }

            // Ajouter toutes les tâches disponibles à cet instant.
            while (i < n && sorted[i].enqueueTime <= time) {
                ready.emplace(sorted[i].duration, sorted[i].id);
                ++i;
            }

            auto [duration, id] = ready.top();
            ready.pop();
            order.push_back(id);
            time += duration;
        }

        return order;
    }
};