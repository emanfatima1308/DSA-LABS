#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int arrival[5] = {0, 2, 4, 6, 8};
    int serviceTime = 3;

    for(int bays = 1; bays <= 3; bays++){
        int finish[3] = {0, 0, 0};
        int totalWaiting = 0;

        for(int i = 0; i < 5; i++){
            int bay = 0;

            for (int j = 1; j < bays; j++){
                if(finish[j] < finish[bay])
                    bay = j;
            }

            int start = max(arrival[i], finish[bay]);
            totalWaiting += start - arrival[i];
            finish[bay] = start + serviceTime;
        }

        cout << bays << "Bays: Average Waiting Time = "
             << totalWaiting / 5.0 << endl;
    }

    return 0;
}