#include<bits/stdc++.h>
using namespace std;
using ll = long long;


void solve(){
    ll n,k;
    cin>>n>>k;
    vector<int> v(n);
    unordered_map<ll,ll> mp;
    
    for(int i=0; i<n; i++){
        cin>>v[i];
        
        if(v[i]%k!=0)mp[v[i]%k]++;
    }
    
    ll ans =0;
    
    for(auto &it : mp){
        ll f = it.second;
        ll r = it.first;
        ll op = (f-1)*k + (k-r)+1;
        ans = max(ans,op);
    }

    cout<<ans<<'\n';
}


int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}

// 1 2 3 4 5 6 7 8  -> 1,2,3,4,5,0
//x=1,2,3