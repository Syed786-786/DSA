#include <bits/stdc++.h>
using namespace std;

bool cmp(pair<int,int> a, pair<int,int> b){
    // ami ki chai sheta likhbo
    return a.second<b.second;
}

int main()
{
    int n;
    cin >> n;
    vector<pair<int, int>> v(n);
    for (int i = 0; i < n; i++)
    {
        // -1 2
        cin>>v[i].first>>v[i].second;
    }

    for(int i=0; i<n; i++){
        cout<<v[i].first<<","<<v[i].second<<endl;
    }

    sort(v.begin(), v.end());

    cout<<"\n\n after sort accroding to first value\n";
    for(int i=0; i<n; i++){
        cout<<v[i].first<<","<<v[i].second<<endl;
    }

    cout<<"\n\n after sort accroding to second value\n";
    sort(v.begin(), v.end(), cmp); //nlogn
    for(int i=0; i<n; i++){
        cout<<v[i].first<<","<<v[i].second<<endl;
    }
    
}