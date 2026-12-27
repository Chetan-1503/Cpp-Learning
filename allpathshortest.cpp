#include <iostream>
using namespace std;

const int INF = 999;
void allpair(int cost[10][10],int n){
int a[10][10];


for (int i=0; i<n; i++){

    for(int j=0; j<n; j++){
        a[i][j] = cost[i][j];
    }
}

for(int k=0; k<n; k++){

    for(int i=0; i<n; i++){

        for(int j=0; j<n; j++){

            a[i][j]=min(a[i][j] , a[i][k] + a[k][j]);
        }
    }
}

for(int i=0; i<n; i++){
    for(int j=0; j<n; j++){
        if(a[i][j] >= INF){
            cout<<"INF ";
        }
        else{
            cout<<a[i][j]<<" ";
        }
    }
    cout << endl;
}

}

int main() {
    int n;
    int cost[10][10];


    cout << "enter number of vertices: ";
    cin >> n;
    if (n < 1 || n > 10) {
        cout << "number of vertices must be between 1 and 10" << endl;
        return 0;
    }

    cout << "Enter cost adjacency matrix (use 999 for no edge) : \n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> cost[i][j];
        }
    }

    allpair(cost, n);

    return 0;
}
