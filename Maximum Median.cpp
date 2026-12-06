#include <bits/stdc++.h>
using namespace std;
#define For(i,n) for(int i=0;i<n;i++)
#define ll long long
#define endl "\n"
#define pb push_back
#define yes "YES"
#define no "NO"
const int N = 2e5+5;
const ll INF = 1e18;
const int MOD = 1e9 + 7;
 
ll n,t,medianInx;
ll machine[N];
 
bool possible(ll val){
    ll oper = t;
    ll arr[N];
    memcpy(arr,machine,sizeof(machine));
 
    arr[medianInx] += val;
    oper -= val;
    if(oper < 0) return false;
 
    
 
    for (ll i = medianInx+1; i < n; ++i)
    {
        if(arr[i] < arr[i-1]){
            if(oper - (arr[i-1] - arr[i]) >= 0){
                //cout<<"Hello: "<<val<<" "<<arr[i]<<" "<<arr[i-1]<<endl;
                oper -= (arr[i-1] - arr[i]);
                arr[i] += (arr[i-1] - arr[i]);
                
                
            }
            else return false;
            
        }
 
 
    }
    return true;
}
 
void solve()
{
   cin>>n>>t;
   medianInx = n/2;
   for (ll i = 0; i < n; ++i)
   {
       cin>>machine[i];
   }
   sort(machine,machine+n);
 
   
   ll lo=0,hi=1e18,mid;
   while(hi-lo > 1){
    mid = (hi+lo)/2;
    if(possible(mid)){
        lo = mid;
    }
    else{
        hi = mid-1;
    }
   }
 
 
   if(possible(hi)) cout<<hi+machine[medianInx]<<endl;
   else cout<<lo+machine[medianInx]<<endl;
 
}
 
int32_t main()
{
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
