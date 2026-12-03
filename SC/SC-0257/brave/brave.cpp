#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
struct Man{
	long long b;
	int y;
	long long r;
};
long long a[600010];
long long al[600010];
int x[600010];
Man braver[600010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int T=0;T<t;T++){
		cin>>n>>q;
		memset(al,0x3f,sizeof(al));
		for(int i=1;i<=n;i++){
			cin>>a[i];
			al[i]=a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>braver[i].b>>braver[i].y>>braver[i].r;
			if(braver[i].y>x[n]){
				cout<<braver[i].b<<" ";
				continue;
			}
			int R=lower_bound(x+1,x+n+1,braver[i].y)-x;
			int L=R-1;
			braver[i].r-=x[R]-braver[i].y;
			bool direction=1;
			while(braver[i].r>=0){
				if(al[L]>braver[i].b&&al[R]>braver[i].b)break;
				if(direction){
					if(braver[i].b>=al[R]){
						braver[i].b+=al[R];
						al[R]=0;
						if(R+1>n)break;	
						braver[i].r-=(x[R+1]-x[R]);
						R++;
					}else{
						direction=1-direction;
					}
				}else{
					if(braver[i].b>=al[L]){
						braver[i].b+=al[L];
						al[L]=0;
						if(L-1<=0)break;	
						braver[i].r-=(x[L]-x[L-1]);
						L--;
					}else{
						direction=1-direction;
					}
				}
				
			}
			for(int j=1;j<=n;j++){
				al[j]=a[j];
			}
			cout<<braver[i].b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 6 100
*/