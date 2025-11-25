#include <iostream>
#include <vector>

using namespace std;

vector<int> adj[1001];  // Khai báo mảng các vector

int main() {
    // Thêm
    adj[0].push_back(1);
    adj[1].push_back(0);  // Nếu đồ thị là vô hướng

    // Thêm cạnh (0, 2)
    adj[0].push_back(2);
    adj[2].push_back(0);  // Nếu đồ thị là vô hướng

    // Thêm cạnh (1, 3)
    adj[1].push_back(3);
    adj[3].push_back(1);  // Nếu đồ thị là vô hướng

    // In ra các đỉnh kề với đỉnh 0
    cout << "Danh sách kề của đỉnh 0: ";
    for (int v : adj[0]) {
        cout << v << " ";
    }
    cout << endl;

    return 0;
}
