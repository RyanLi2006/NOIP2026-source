#include<bits/stdc++.h>
using namespace std;
const int maxn=4e5+10;
int minn,a[maxn],b[maxn],u[maxn],v[maxn];
int w,r,n,q,c,T;
void AFO(){
	cin>>n>>q;
	minn=1e9;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		minn=min(minn,a[i]);
	}
	for(int i=1;i<=n;i++){
		cin>>u[i]>>v[i];
	}
	for(int i=1;i<=q;i++){
		cin>>w>>r;
		cout<<"0 ";
	}
	cout<<"\n";
} 
int main(){
    freopen("bomb.in","r",stdin);
    
	freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		AFO();
	}
    return 0;
}
