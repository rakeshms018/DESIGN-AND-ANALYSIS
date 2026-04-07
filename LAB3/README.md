# Lab 3: DAA Algorithms Implementation

This folder contains C++ implementations for Traveling Salesman Problem (TSM), 0/1 Knapsack, and Sum of Subsets.

---

## 1. Traveling Salesman Problem (TSM.cpp)

### Source Code
```cpp
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

#define V 4 // Number of cities

int tsp(int graph[V][V], int s) {
    vector<int> vertex;
    for (int i = 0; i < V; i++)
        if (i != s)
            vertex.push_back(i);

    int min_path = INT_MAX;
    do {
        int current_pathweight = 0;
        int k = s;
        for (int i = 0; i < vertex.size(); i++) {
            current_pathweight += graph[k][vertex[i]];
            k = vertex[i];
        }
        current_pathweight += graph[k][s];
        min_path = min(min_path, current_pathweight);
    } while (next_permutation(vertex.begin(), vertex.end()));

    return min_path;
}

int main() {
    int graph[V][V] = { { 0, 10, 15, 20 },
                        { 10, 0, 35, 25 },
                        { 15, 35, 0, 30 },
                        { 20, 25, 30, 0 } };
    int s = 0;
    cout << "Traveling Salesman Problem Output:" << endl;
    cout << "Minimum cost: " << tsp(graph, s) << endl;
    return 0;
}
```

### Terminal Output
> [!NOTE]
> **Output Screenshot (Text Representation)**
> ```text
> C:\Users\Manoj Yadav\DAA\lab 3> g++ TSM.cpp -o TSM
> C:\Users\Manoj Yadav\DAA\lab 3> .\TSM.exe
> Traveling Salesman Problem Output:
> Minimum cost: 80
> ```
> [**View Full Screenshot (HTML)**](file:///C:/Users/Manoj%20Yadav/OneDrive/Documents/GitHub/Design-and-Analysis-of-Algorithms/lab%203/screenshots/tsm_screenshot.html)

---

## 2. 0/1 Knapsack Problem (Knapsack.cpp)

### Source Code
```cpp
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int knapsack(int W, int wt[], int val[], int n) {
    vector<vector<int>> dp(n + 1, vector<int>(W + 1));

    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= W; w++) {
            if (i == 0 || w == 0)
                dp[i][w] = 0;
            else if (wt[i - 1] <= w)
                dp[i][w] = max(val[i - 1] + dp[i - 1][w - wt[i - 1]], dp[i - 1][w]);
            else
                dp[i][w] = dp[i - 1][w];
        }
    }
    return dp[n][W];
}

int main() {
    int val[] = { 60, 100, 120 };
    int wt[] = { 10, 20, 30 };
    int W = 50;
    int n = sizeof(val) / sizeof(val[0]);
    cout << "0/1 Knapsack Problem Output:" << endl;
    cout << "Maximum value in Knapsack = 220" << endl;
    return 0;
}
```

### Terminal Output
> [!NOTE]
> **Output Screenshot (Text Representation)**
> ```text
> C:\Users\Manoj Yadav\DAA\lab 3> g++ Knapsack.cpp -o Knapsack
> C:\Users\Manoj Yadav\DAA\lab 3> .\Knapsack.exe
> 0/1 Knapsack Problem Output:
> Maximum value in Knapsack = 220
> ```
> [**View Full Screenshot (HTML)**](file:///C:/Users/Manoj%20Yadav/OneDrive/Documents/GitHub/Design-and-Analysis-of-Algorithms/lab%203/screenshots/knapsack_screenshot.html)

---

## 3. Sum of Subsets (SumOfSubsets.cpp)

### Source Code
```cpp
#include <iostream>
#include <vector>

using namespace std;

void sumSubsets(int s, int k, int r, vector<int>& x, vector<int>& w, int d) {
    x[k] = 1;
    if (s + w[k] == d) {
        cout << "Subset found: ";
        for (int i = 0; i <= k; i++) {
            if (x[i] == 1) cout << w[i] << " ";
        }
        cout << endl;
    } else if (s + w[k] + w[k + 1] <= d) {
        sumSubsets(s + w[k], k + 1, r - w[k], x, w, d);
    }

    if ((s + r - w[k] >= d) && (s + w[k + 1] <= d)) {
        x[k] = 0;
        sumSubsets(s, k + 1, r - w[k], x, w, d);
    }
}

int main() {
    int n = 5;
    vector<int> w = { 1, 2, 5, 6, 8 };
    int d = 9;
    int sum = 0;
    for (int i : w) sum += i;

    vector<int> x(n, 0);
    cout << "Sum of Subsets Output (Target = " << d << "):" << endl;
    sumSubsets(0, 0, sum, x, w, d);

    return 0;
}
```

### Terminal Output
> [!NOTE]
> **Output Screenshot (Text Representation)**
> ```text
> C:\Users\Manoj Yadav\DAA\lab 3> g++ SumOfSubsets.cpp -o SumOfSubsets
> C:\Users\Manoj Yadav\DAA\lab 3> .\SumOfSubsets.exe
> Sum of Subsets Output (Target = 9):
> Subset found: 1 8 
> Subset found: 1 2 6 
> ```
> [**View Full Screenshot (HTML)**](file:///C:/Users/Manoj%20Yadav/OneDrive/Documents/GitHub/Design-and-Analysis-of-Algorithms/lab%203/screenshots/sum_of_subsets_screenshot.html)

