class Solution {
public:
    int bulbSwitch(int n) {
    //     vector<int> arr(n, 0);
    //     int x = 1;
    //     while (x <= n){
    //         for (int i=x-1;i<n;i+=x){
    //             if (arr[i] == 0){
    //                 arr[i] = 1;
    //             } else {
    //                 arr[i] = 0;
    //             }
    //         }
    //         x++;
    //     }
    //     int z = 0;
    //     for (int i=0;i<n;i++){
    //         if (arr[i] == 1){
    //             z++;
    //         }
    //     }
    // return z;
    return sqrt(n);
    }
};