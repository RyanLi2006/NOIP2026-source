#include<bits/stdc++.h>
using namespace std;
int n,q,c,y,t,a[500005],x[500005];
long long b,tim,sum[500005],fgh[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		int mx=0;
		for(int i=1;i<=n;i++)	cin>>a[i],mx=max(mx,a[i]),sum[i]=sum[i-1]+a[i],fgh[i]=max(fgh[i-1],a[i]-sum[i-1]);
		for(int i=1;i<=n;i++)	cin>>x[i];
		while(q--){
			cin>>b>>y>>tim;
			if(y<x[1]){
				int A=upper_bound(x+1,x+n+1,y+tim)-x,B=upper_bound(fgh+1,fgh+n+1,b)-fgh;
				int p=min(A,B)-1;
				cout<<sum[p]+b;
				if(q)	cout<<' ';
				continue;
			}
			int d=lower_bound(x+1,x+n+1,y)-x;
			int l=d-1,r=d,wy=1;
			while(1){
				if(b>=mx){
					if(wy){
						int p=upper_bound(x+1,x+n+1,y+tim)-x-1;
						if(p>=r)	b+=sum[p]-sum[r-1];	
					}
					else{
						int p=lower_bound(x+1,x+n+1,y-tim)-x;
						if(l>=p)	b+=sum[l]-sum[p-1];
					}
					cout<<b;
					if(q)	cout<<' ';
					break;
				}
				if(wy)	tim=tim-x[r]+y,y=x[r];
				else	tim=tim-y+x[l],y=x[l];
				if(tim<0||(r>n&&wy)||(!l&&wy==0)||(a[r]>b&&a[l]>b)){
					cout<<b;
					if(q)	cout<<' ';
					break;
				}
				if(wy){
					if(b>=a[r])	b+=a[r],r++;
					else	wy=0;
				}else{
					if(b>=a[l])	b+=a[l],l--;
					else	wy=1;
				}
			}
		}
		cout<<'\n';
	}
	return 0;
}
