#include<bits/stdc++.h>
#define int long long
#define endl "\n"
#define ex exit(0)
#define sinzo return
#define code 0
using namespace std;
const int N=6e5+10;
int a[N],sz[N],c[N],qsz[N],qza[N];
int n,m,k,ans,sum,cnt,mx=-1e17,mn=1e17,C;
int vis[N];
int add[N][22][2];

stack<int> s[2];
int siz(int l,int r){
	if(l>r)swap(l,r);
	if(l==0||r==n+1)return 1e17;
	return qsz[r]-qsz[l];
}
int go(int ip,int A,int tim,int r){
	for(int i=19;i>=0;i--){
		if(r==1){
			if(add[ip][i][r]<=A&&siz(ip,min(n+1,ip+(1<<(i))))<=tim){
				A+=qza[ip+(1<<i)]-qza[ip-1];
				ip=ip+(1<<i);
				tim-=siz(ip,min(n+1,ip+(1<<(i-1)))); 
			}
		}
		if(r==0){
			if(add[ip][i][r]<=A&&siz(ip,max(0ll,ip-(1<<(i))))<=tim){
				A+=qza[ip-1]-qza[ip-(1<<i)-1];
				ip=ip-(1<<i);
				tim-=siz(ip,max(0ll,ip-(1<<(i-1))));
			}
			
		}
		
		
	} 
	return ip;
}

void slove(){
	ans=0;
	//cin
	cin>>n;
	cin>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		qza[i]=qza[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>c[i];
		if(i==1){
			continue;
		}
		sz[i]=c[i]-c[i-1];
		qsz[i]=qsz[i-1]+sz[i];
	}
	
	sz[1]=sz[n+1]=1e17;
	qsz[0]=qsz[n+1]=1e17;
	
	
	//init st
	a[0]=a[n+1]=1e17;
	for(int i=1;i<=n;i++){
		add[i][0][1]=add[i][0][0]=a[i];
		add[i][1][1]=a[i]+max(0ll,a[i+1]-a[i]*2);
		add[i][1][0]=a[i]+max(0ll,a[i-1]-a[i]*2);
	}
	for(int k=2;k<=19;k++){
		for(int i=1;i<=n;i++){
			
			add[i][k][0]=add[i][k-1][0]+max(0ll,add[max(0ll,i-(1<<(k-1)))][k-1][0]-(qza[i]-qza[max(0ll,i-(1<<(k-1)))])-add[i][k-1][0]);
			
			add[i][k][1]=add[i][k-1][1]+max(0ll,add[min(n+1,i+(1<<(k-1)))][k-1][1]-(qza[min(n+1,i+(1<<(k-1)))-1]-qza[i-1])-add[i][k-1][1]);
			
		}
	}
	
//	for(int i=1;i<=n;i++){
//		for(int j=1;j<=19;j++){
//			cout<<add[i][j][0]<<' ';
//		}
//		cout<<endl;
//	}
//	
//	ex;
	//
	
	while(m--){
		int A,x,tim,r=1;
		cin>>A>>x>>tim;
		int ip=lower_bound(c+1,c+1+n,x)-c;
		tim-=c[ip]-x; 
		if(tim<0||ip==n+1){
			cout<<A<<' ';
			
			continue;
		}
		if(tim==0){
			if(A>=a[ip]){
				A+=a[ip];
			}
		}
		int bstl=ip-1,bstr=ip;
		int die=0;
		
//		ex;
		while(tim>0){
			int to=go(ip,A,tim,r);
			
			if(die>5)break;
			if(to==ip&&(a[ip]>A)){
				die++;
				r=!r;
				if(r==1){
					tim-=siz(ip,bstr);
					ip=bstr;
				}
				if(r==0){
					tim-=siz(ip,bstl);
					ip=bstl;
					
				}
				continue;
			}die=0;
			
			if(r==1){
				A=A+qza[to]-qza[ip-1];
				tim-=siz(ip,to);
				to++;
				bstr=ip+1;
			}
			if(r==0){
				A=A+qza[ip]-qza[to-1];
				tim-=siz(ip,to);
				to--;
				bstl=ip-1;
			}
			
			if(to==n+1||to==0)break;
			if(sz[ip+1]>tim&&r==1&&ip!=n)break;
			if(sz[ip-1]>tim&&r==0&&ip!=1)break;
			
			r=!r;
			if(r==1){
				ip=bstr;
				tim-=siz(ip,bstr);
			}
			if(r==0){
				ip=bstl;
				tim-=siz(ip,bstl);
			}
		}
		cout<<A<<' ';
	}
	cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int T=1;
	cin>>C;
	cin>>T;
	for(int i=1;i<=T;i++){
//		cout<<i;
		slove();
	}
	
	sinzo code;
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