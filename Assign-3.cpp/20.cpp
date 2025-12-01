#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int minCost(vector<int>& ropes){
    priority_queue<int, vector<int>, greater<int>> pq(ropes.begin(), ropes.end());
    int total = 0;

    while(pq.size() > 1){
        int a = pq.top(); pq.pop();
        int b = pq.top(); pq.pop();

        int cost = a + b;
        total += cost;
        pq.push(cost);
    }
    return total;
}

int main(){
    vector<int> ropes = {4, 3, 2, 6};
    cout << minCost(ropes);
}
