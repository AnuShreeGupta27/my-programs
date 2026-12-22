#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution{
    public:
    void rotate(vector<vector<int>> &matrix){
        int  n= matrix.size();

        for(int row=0; row<n; row++){
            for(int col=row+1; col<n; col++){
                swap(matrix[row][col], matrix[col][row]);
            }
        }
        for(int row=0; row<n; row++){
            reverse(matrix[row].begin(), matrix[row].end());
        }
    }
};

void printmatrix(vector<vector<int>> &matrix){
    cout<<"[";

    for(int row=0; row<matrix.size(); row++){
        if(row>0){
            cout<<",";
        }
        cout<<"[";

        for(int col=0; col<matrix[row].size(); col++){
            if(col>0){
                cout<<",";
            }

            cout<<matrix[row][col];
        }

        cout<<"]";
    }
    cout<<"]\n";
}

int main(){
    vector<vector<int>> matrix={
        {1,2,3,4},
        {5,6,7,8},
        {9,10,11,12},
        {13,14,15,16}
    };
    Solution s;
    s.rotate(matrix);
    printmatrix(matrix);

    return 0;

}
