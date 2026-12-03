#include<bits/stdc++.h>
#define int long long
using namespace std;
//a->b's min dmg

const int N=5e5+10;
int st1[21][N],st2[21][N];//<-  ->
int sum[N];
int a[N],x[N];
int n,q;
void init(){
	for(int i=1;i<=n;i++)for(int j=0;j<=20;j++)st1[j][i]=st2[j][i]=0;
	for(int i=1;i<=n;i++)st1[0][i]=st2[0][i]=a[i];
	for(int i=1;i<=20;i++){
		for(int j=(1<<i);j<=n;j++){
			int diff=sum[j]-sum[j-(1<<(i-1))];
			st1[i][j]=max(st1[i-1][j],st1[i-1][j-(1<<(i-1))]-diff);
		}
	}
	for(int i=1;i<=20;i++){
		for(int j=1;j<=n-(1<<i)+1;j++){
			int diff=sum[j+(1<<(i-1))-1]-sum[j-1];
			st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]-diff);
		}
	}
	return;
}
int find(int y){
	int l=1,r=n,id=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(x[mid]<y){
			l=mid+1;
			id=mid;
		}
		else r=mid-1;
	}
	return id;
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];			
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		x[n+1]=1e18;
		init();
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int id=find(y)+1;
			if(id==n+1 || r<x[id]-y){
				cout<<b<<" ";
				continue;
			}
			int L=id-1,R=id;
			int f=1;//1:-> 0: <-
			r-=(x[id]-y);
			int op=0;
			while(r>=0){
				int p=0;
				if(!f){
					for(int i=20;i>=0;i--){
						if(L-(1<<i)+1>=1 && st1[i][L]<=b && x[L]-x[L-(1<<i)+1]<=r){
							b+=sum[L]-sum[L-(1<<i)];
							r-=x[L]-x[L-(1<<i)+1];
							if(r<x[L-(1<<i)+1]-x[L-(1<<i)])r=-1;
							else r-=x[L-(1<<i)+1]-x[L-(1<<i)];
							L=L-(1<<i);
							p=1;
						}
					}
					if(r<x[R]-x[L])break;
					if(L<1)break;
					r-=(x[R]-x[L]);
				}
				else{
					for(int i=20;i>=0;i--){
						if(R+(1<<i)-1<=n && st2[i][R]<=b && x[R+(1<<i)-1]-x[R]<=r){
							b+=sum[R+(1<<i)-1]-sum[R-1];
							r-=x[R+(1<<i)-1]-x[R];
							if(r<x[R+(1<<i)]-x[R+(1<<i)-1])r=-1;
							else r-=x[R+(1<<i)]-x[R+(1<<i)-1];
							R=R+(1<<i);
							p=1;
						}
					}
//					cout<<L<<" "<<R<<" "<<b<<"\n";
					if(r<x[R]-x[L])break;
					if(R>n)break;
					r-=(x[R]-x[L]);
				}	
				f=f^1;
				if(!p){
					op++;
					if(op>=2)break;
				}
				else op=0;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

//12:21