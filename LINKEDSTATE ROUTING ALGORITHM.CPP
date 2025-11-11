#include <iostream>
using namespace std;
#define MAX 10
#define INF 9999

int main() {
    int n, source;
    int cost[MAX][MAX];
    int dist[MAX], visited[MAX], pred[MAX];

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter adjacency matrix (use 9999 for no link):\n";
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            cin >> cost[i][j];

    cout << "Enter source node (0 to " << n-1 << "): ";
    cin >> source;

    for(int i=0;i<n;i++){
        dist[i] = cost[source][i];
        pred[i] = source;
        visited[i] = 0;
    }
    dist[source] = 0;
    visited[source] = 1;

    for(int count=1; count<n; count++){
        int min = INF, next;
        for(int i=0;i<n;i++){
            if(!visited[i] && dist[i]<min){
                min = dist[i];
                next = i;
            }
        }
        visited[next] = 1;

        for(int i=0;i<n;i++){
            if(!visited[i] && dist[next]+cost[next][i]<dist[i]){
                dist[i] = dist[next]+cost[next][i];
                pred[i] = next;
            }
        }
    }
    cout << "\nShortest path from node " << source << ":\n";
    for(int i=0;i<n;i++){
        if(i==source) continue;
        cout << "To node " << i << " distance = " << dist[i] << " Path: ";
        int j = i;
        cout << j;
        while(pred[j] != source){
            j = pred[j];
            cout << "<-" << j;
        }
        cout << "<-" << source << endl;
    }
    return 0;
}

