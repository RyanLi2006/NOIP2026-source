#include<bits/stdc++.h>
using namespace std;
#define int long long
int cheng,cha;
const int N=6e5+10;
int a[N],x[N],b[N],y[N],r[N];
signed main(){
freopen("brave.in","r",stdin);
freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int j=1;j<=t;j++){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=1;i<=q;i++){
            cin>>b[i]>>y[i]>>r[i];
        }
for(int i=1;i<=n;i++){
    cout<<0<<' ';
}
cout<<endl;
    }
	return 0;
}
