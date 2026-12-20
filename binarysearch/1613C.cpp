#include<bits/stdc++.h>
using namespace std;
using ll = long long;

bool check(ll mid, vector<int>& a, ll h){
    ll sum = 0;
  
    int n = a.size();
    for(int i=0; i<n-1; i++){
        sum+=min(mid,1LL*(a[i+1]-a[i]));
        if(sum>=h)return true;

    }
    sum+=mid;
    if(sum>=h)return true;
    return false;
}

void solve(){
    int n;
    ll h;
    cin>>n>>h;
    vector<int> a(n);
    for(int i=0; i<n; i++){
        cin>>a[i];
    }
    ll l=1;
    ll high = h;
    ll ans=high;
    while(l<=high){
        ll mid = l + (high-l)/2;
        if(check(mid,a,h)){
            ans=mid;
            high=mid-1;
        }else{
            l=mid+1;
        }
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

// mid*curr 