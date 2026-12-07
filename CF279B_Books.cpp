#include <bits/stdc++.h>
using namespace std;
#define For(i,n) for(int i=0;i<n;i++)
#define ll long long
#define endl "\n"
#define pb push_back
#define yes "YES"
#define no "NO"
const int N = 1e5+5;
const ll INF = 1e18;
const int MOD = 1e9 + 7;
////////////////////////////////////////////////////////////// Binary Search + Sliding Window /////////////////////////////////////////////////////////
ll n,t;
ll arr[N];

bool possible(ll numberOfBooks){
    ll currentSum = 0;
    for (int i = 0; i < min(numberOfBooks,n); ++i)
    {
        currentSum += arr[i];
    }
    if(currentSum <= t) return true;
    ll left=1,right=numberOfBooks;
    while(right < n){
        currentSum = currentSum - arr[left-1] + arr[right];
        if(currentSum <= t) return true;
        left++;
        right++;
        
    }
    return false;
}

void solve()
{
   cin>>n>>t;
   for (int i = 0; i < n; ++i) cin>>arr[i];
  
   ll lo=1,hi=N,mid;
   while(hi-lo > 1){
    mid = (hi+lo)/2;
    if(possible(mid)) lo=mid;
    else  hi = mid-1;
   }

   if(possible(hi)) cout<<min(hi,n)<<endl;
   else if(possible(lo)) cout<<min(lo,n)<<endl;
   else cout<<0<<endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}
