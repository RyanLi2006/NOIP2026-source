#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=6e5+5;
int n,q;
int C,T;
int a[N],x[N];
int b,y,tim,ny,nb,r,l,fg;
inline void muda(int p,int q,int k,int v,int t){
	
	while(q<=n&&q>=1&&a[q]<=nb){
		if(abs(x[q]-p)>tim){
			break;	
		}
		//ny=x[q];
		nb+=a[q];
		q+=k;
	}
	ny=x[q];
	tim-=abs(x[q]-p);
	if(k==1)r=q;
	else l=q;
	
	if(q>n||q<1)fg=1;
	return ;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		
		for(int i=1;i<=q;i++){
			cin>>b>>y>>tim;
			fg=0;
			r=upper_bound(x+1,x+1+n,y)-x;
			l=r-1;
			ny=y,nb=b;
			while(tim>0){
				muda(ny,r,1,nb,tim);
				if(fg)break;
				muda(ny,l,-1,nb,tim);
				if(fg)break;
				if((r>n||a[r]>nb)&&(l<1||a[l]>nb))break;
				//cout<<l<<' '<<r<<"!\n";	
			}
			cout<<nb<<' ';
		}
		cout<<"\n";
	}
	return 0;
}
