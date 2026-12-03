#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define read(v) for(auto &x:v)cin>>x;
#define print(v) for(auto c:v)cout<<c<<" "; cout<<endl;
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
#define endl "\n"

void solve()
{
    ll n;
    cin>>n;
    vll v(n+1);
    for(ll i=1; i<=n; i++){
        cin>>v[i];
    }
    
    vll v2 = v;
    sort(v2.begin(), v2.end());

    for(ll i =1; i<=n/2; i++){
        if(v[i]>v[i*2]) {
            swap(v[i],v[i*2]);
        }
    }
    bool flag = true;
   
    for(ll i=1; i<=n; i++){
        if(v2[i]!=v[i]){
            flag = false;
            break;
        }
    }

    if(flag) yes;
    else no;

}

int main()
{
    // author@mikail_munshi
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    ll t = 1;
    cin >> t;
    for (ll i = 0; i < t; i++)
    {
        solve();
    }
    return 0;
}
