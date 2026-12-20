#include <bits/stdc++.h>
using ll = long long;
using namespace std;


int query(int r,int k){
    int res;
    cout<<"? 1 "<<r<<endl;
    cin>>res;
    if(res==-1)exit(0);
    return r-res<k;
}

void solve(){
    int n,t,k;
    cin>>n>>t>>k;

    int l = 1;
    int h = n;
    int mini = n;
    while(h>=l){
        int mid = (l+h)/2;
        if(query(mid,k)){
            l=mid+1;
        }else{
            mini=min(mid,mini);
            h=mid-1;
            
        }
    }
    cout<<"! "<<mini<<endl;

    
}

int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(0);

    // for(int i=1; i<=1e5; i++){
    //     for(int j=i; j<=1e5; j+=i){
    //         fac[j].push_back(i);
    //     }
    // }

   

	int t=1;
    // cin>>t;


  
    while(t--)solve();

}