#include <iostream>
#include <vector>
#include <algorithm>    
using namespace std;
int main(){
    int n,w;
    cout<<"Enter number of items: ";
    cin>>n;
    cout<<"Enter maximum weight of knapsack: ";
    cin>>w;

    vector<int>weight(n);
    vector<int>profit(n);
    cout<<"Enter profit and weights of each items";
    for(int i=0;i<n;i++){
        cin>>profit[i]>>weight[i];
    }

    vector<pair<double,int>>ratio;
    for(int i=0;i<n;i++){
        ratio.push_back({(double)profit[i]/weight[i],i});
    }
    sort(ratio.rbegin(),ratio.rend());
    double finalprofit=0.0;
    for(int i=0;i<n;i++){
        int idx=ratio[i].second;
        if(weight[idx]<=w){
            finalprofit+=profit[idx];
            w-=weight[idx];
        }
        else{
            finalprofit+=profit[idx]*((double)w/weight[idx]);
            w=0;
        }
    }
    cout<<"Maximum profit: "<<finalprofit<<endl;
    return 0;
}