#include<iostream>
#include<vector>
using namespace std ;
void printVector(const vector<int>& v){
    for(int i=0;i<v.size();i++){
        cout << v[i] << " ";

    }
    cout << endl;
}
void findmax(const vector<int>&v){
int max=v[0];
for (int b=0;b<v.size();b++){
    if(v[b]>max){
        max=v[b];
        cout << "max is: " << max << endl;
    }
}
}
int counteven(const vector<int>&v)
{
    int count=0;
    for (int i=0;i<v.size();i++){
        if(v[i]%2==0){
            count++;
        }
    }
    return count;
}
double doublevector(const vector<int>&v)
{
    double sum=0;
    int doubledValue;
    for (int i=0;i<v.size();i++){
        int doubledValue = v[i] * 2;
        sum += doubledValue;
    }
    return sum/v.size();
}
int addevennos(vector<int>& v, int limit)

{
    for (int x=1;x<=limit;x++){
        if (x % 2 == 0) {
            v.push_back(x);
        }
    }
    return v.size();

}
int findindex(const vector<int>& v, int value) {
    for (int i = 0; i < v.size(); i++) {
        if (v[i] == value) {
            return i; // Return the index if found
        }
    }
    return -1; // Return -1 if not found
}
int main()
{
    vector<int>v={12,45,7,29};
    int limit;
    cout<<"enter value of limit: ";
    cin>> limit;

    printVector(v);
    findmax(v);
    cout << "Count of even numbers: " << counteven(v) << endl;
    cout << "Average of doubled values: " << doublevector(v) << endl;
    cout<< "Size of vector after adding even numbers: " << addevennos(v, limit) << endl;
    cout<< "Index of value 29: " << findindex(v, 29) << endl;
    return 0;
}