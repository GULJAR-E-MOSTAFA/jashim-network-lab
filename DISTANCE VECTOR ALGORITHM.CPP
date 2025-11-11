#include <iostream>
using namespace std;
#define MAX 10
#define INF 9999
int main() {
    int n;
    int cost[MAX][MAX];
    int dist[MAX][MAX];
    cout << "Enter number of nodes: ";
    cin >> n;
    cout << "Enter cost matrix (use 9999 for infinity):\n";
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            cin >> cost[i][j];
            dist[i][j] = cost[i][j];
        }}
    for(int k=0; k<n; k++) {
        for(int i=0; i<n; i++) {
            for(int j=0; j<n; j++) {
                if(dist[i][k] + dist[k][j] < dist[i][j])
                    dist[i][j] = dist[i][k] + dist[k][j];}}}
    cout << "\nDistance vector table:\n";
    for(int i=0; i<n; i++) {
        cout << "Router " << i << ": ";
        for(int j=0; j<n; j++)
            cout << dist[i][j] << " ";
        cout << endl;}
     return 0;}

