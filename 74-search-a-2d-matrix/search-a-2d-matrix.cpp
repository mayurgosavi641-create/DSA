class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
int sr=0;
int m=matrix.size();
int n=matrix[0].size();
int er=m-1;
while(sr<=er){
    int mr=(sr+er)/2;
    if(matrix[mr][0]>target){
        er=mr-1;
    }
    else if(matrix[mr][n-1]<target){
        sr=mr+1;
    }
    else{
        int start=0;
        int end=n-1;
        while(start<=end){
            int mid=(start+end)/2;
            if(matrix[mr][mid]==target){
                return true;
            }
            else if(matrix[mr][mid]>target){
                end=mid-1;
            }
            else{
                start=mid+1;
            }
        }
        return false;
    }
}
return false;
    }
};