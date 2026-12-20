#include <bits/stdc++.h>
using ll = long long;
using namespace std;



void solve(){
    ll n,T;
    cin>>n>>T;
    vector<int> v(n);
    for(int i=0; i<n; i++)cin>>v[i];
    int l = 0;
    int h = n-1;
    int sol = n;
    while(l<=h){
        int m = (l+h)/2;
        priority_queue<int> pq;
        int j=0;
        for(j=0; j<m; j++){
            pq.push(-v[j]);
        }
        int time = 0;
        while(!pq.empty()){
            time += max(0,-pq.top() - time);
            pq.pop();
            if(j<n){
                pq.push(-(v[j]+time));
                j++;
            }
        }
        if(time>T){
            l=m+1;
        }else{
            sol = min(sol,m);
            h=m-1;
        }
    }
    cout<<sol<<"\n";
}

int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(0);

    // for(int i=1; i<=1e5; i++){
    //     for(int j=i; j<=1e5; j+=i){
    //         fac[j].push_back(i);
    //     }
    // }

    freopen("cowdance.in","r",stdin);
    freopen("cowdance.out","w",stdout);

	int t=1;
    // cin>>t;


  
    while(t--)solve();

}