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
   int n;
   cin>>n;
   vi v(n);
   read(v);
   bool flag = false;
   //sort(v.begin(), v.end());
   for(int i=0; i<n; i++){
    if(v[i]==67){
        flag = true;
        break;
    }
    int x =0;
    if(67%v[i]==0) {
   auto it = find(v.begin(), v.end(), x);
   if(it!=v.end()) {
    flag = true;
    break;
     }
   }
   } 
   if(flag ==true) yes;
   else no;
}

int main()
{
    // author@mikail_munshi
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    int t = 1;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        solve();
    }
    return 0;
}
