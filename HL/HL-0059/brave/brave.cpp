#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c;
void solve(){
    int n,q;
    cin>>n>>q;
    map<int,int> moster; 
    vector<int> a(n+1),x(n+1);
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++){
        cin>>x[i];
        moster[x[i]]=i;
    }
    vector<bool> k(n+1,0);
    int cnt_k=0;
    while(q--){
        k.assign(n+1,0);
        cnt_k=0;
        int b,y;
        ll r;
        cin>>b>>y>>r;
        int loo=1; 
        int range_l=min(y,x[1]),range_r=max(y,x[n]);
        for(ll i=1;i<=r;i++){
            if(y<range_l || y>range_r) break;
            if(cnt_k==n) break;
            if(loo==1) y++;
            else y--;
            if(moster.count(y)){
                int j=moster[y];
                if(k[j]) continue;
                if(b>=a[j]){
                    k[j]=1;
                    cnt_k++;
                    b+=a[j];
                }else{
                    loo^=1;
                }
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T;
    cin>>c>>T;
    while(T--) solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}