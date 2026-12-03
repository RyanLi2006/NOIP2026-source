#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2000+10;
int a[N],x[N],b,y,r,s,lose,L,R,n,q,z;
bool a1=true,an=true;//z=1 向正方向
void fight(){
	if(z==1){
		for(int i=s;i<=n;i++){
			if(i!=s) r-=x[i]-x[i-1];
			if(r<0) return;
			if(b<a[i]){
				lose++;
				z=0;
				s=L;
				R=i;
				r-=x[R]-x[L];
				y=x[s];
				return;
			}
			b+=a[i];
		}
		an=0;
		return;
	}
	else{
		for(int i=s;i>0;i--){
			if(i!=s) r-=x[i+1]-x[i];
			if(r<0) return;
			if(b<a[i]){
				lose++;
				z=1;
				s=R;
				L=i;
				r-=x[R]-x[L];
				y=x[R];
				return;
			}
			b+=a[i];
		}
		a1=0;
		return;
	}
}
signed main(){
	freopen("brave1.in","r",stdin);
	freopen("brave1.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>r;
			z=1;
			for(int i=1;i<=n;i++){
				if(y<x[i]){
					r-=x[i]-y;
					y=x[i];
					s=i;
					break;
				}
			}
			lose=0;
			L=s--,R=s;
			a1=true,an=true;
			while(r>0 and a1 and an and lose<2){
				fight();
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
	}
