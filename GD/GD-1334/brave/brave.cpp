#include<bits/stdc++.h>
using namespace std;
#define int long long

int rd(){
	int k=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k*=10;k+=(c-'0');
		c=getchar(); 
	}
	return k*f;
}

const int N=5e5+7;

int n,q,st[23][N],s[N],a[N],x[N]; 

void init(){
	for(int i=1;i<=20;i++){
		for(int j=1;j<=n;j++){
			if(j+(1<<i)-1>n)break;
			st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
		}
	}
}

void solve(){
	n=rd();q=rd();s[0]=0;
	for(int i=1;i<=n;i++){
		a[i]=rd();
		st[0][i]=a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)x[i]=rd();
	x[n+1]=x[n];x[0]=x[1];
	init();
	while(q--){
		int b=rd(),y=rd(),R=rd();
		int t=lower_bound(x+1,x+1+n,y)-x;
		int l=t-1,r=t,cnt=0;
		bool op=1;
		if(R-abs(y-x[r])<0){
			cout<<b<<" ";
			continue;
		}
//		int lastR=-114514,lastlastR=-1145;
		while(R>=0){
			bool wd=0;
			int ogl=l,ogr=r;
//			if(R==lastR&&lastlastR==R)break;
//			lastlastR=lastR;
//			lastR=R;
//			cout<<l<<" "<<r<<" "<<y<<" -->  ";
			if(op==1){
				if(r==n+1)break;
				int nw=r;
				for(int i=20;i>=0;i--){
//					cout<<"nw:"<<nw<<' ';
					if(nw+(1<<i)-1>n)continue;
					if(st[i][nw]<=b){
						int o=nw;
						nw+=(1<<i);
//						cout<<i<<" "<<nw<<" "<<x[nw]<<" "<<R-abs(x[nw]-y)<<' ';
						if(R-abs(x[nw]-y)<0){
//							cout<<nw<<" "; 
							nw=o;wd=1;
							continue;
						}
//						cout<<nw<<" "<<r<<'\n';
						R-=abs(x[nw]-y);
				        y=x[nw];
					}
				}
				if(wd)nw++;
				b+=(s[nw-1]-s[r-1]);
				r=nw;
				op=0;
			}else{
				if(l==0)break;
				int nw=l;
				for(int i=20;i>=0;i--){
					if(nw-(1<<i)+1<1)continue;
					if(st[i][nw-(1<<i)+1]<=b){
						int o=nw;
						nw-=(1<<i);
						if(R-abs(x[nw]-y)<0){
							nw=o;wd=1;
							continue;
						}
						R-=abs(x[nw]-y);
				        y=x[nw];
					}
				}
				if(wd)nw--;
				b+=(s[l]-s[nw]);
				l=nw;
				op=1;
			}
//			cout<<"  "<<l<<" "<<r<<" "<<y<<'\n';
			if(l==0||r==n+1)break;
			if(ogr==r&&ogl==l)cnt++;
			else cnt=0;
			if(wd||(cnt>=4))break;
		}
		cout<<b<<" ";
	}
	cout<<'\n';
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;c=rd();t=rd();
	while(t--)solve();
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
