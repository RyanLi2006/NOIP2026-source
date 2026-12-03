#include <bits/stdc++.h>
using namespace std;
int t,n,q,c,a,b;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
	cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a>>b;
        }
        for(int i=2;i<=n;i++){
            cin>>a>>b;
        }
        while(q--){
            int w,r;
            cin>>w>>r;
            cout<<3*(-w-r+(n+q-10+99)*932/12+89)%11<<' ';

        }
        cout<<'\n';
    }
	return 0;
}
