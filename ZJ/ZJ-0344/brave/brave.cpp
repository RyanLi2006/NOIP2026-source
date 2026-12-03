#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[501000],x[501000],st[501000][21],b,y,s2,r,l,r1,m,s[501000],nx,st1[501000][21],s1[501000],f=0,lastr,lastl,rao,flag;
int mx(int l,int r){
	int len=log2(r-l+1);
	return max(st[l][len],st[r-(1<<len)+1][len]);
}
int mx1(int l,int r){
	int len=log2(r-l+1);
	return max(st1[l][len],st1[r-(1<<len)+1][len]);
}
void fu(){
	flag=0;
	if(s2>0 && nx!=y && a[r]>b){
		s2-=(x[r]-x[l]);
		if(s2>0){
			for(int j=20;j>=0;j--){
				if(l-(1<<j)<1) continue;
				int il=l-(1<<j);
//				cout<<'\n'<<'h'<<l<<' '<<il<<' '<<b<<' '<<x[l]-x[il]<<' '<<mx1(il,l-1)+s1[l]<<'\n';
				if(x[l]-x[il]<=s2 && mx1(il,l-1)+s1[l]<=b){
					s2-=(x[l]-x[il]);
					b+=s1[il]-s1[l];
					l=il;
				}
			}
		}
	}
	if(l!=1 && x[l]-x[l-1]<=s2 && a[l-1]>b){
		s2-=(x[l]-x[l-1]);
		if(rao==1 && l==lastl) {
			flag=0;
			return ;
		}
		else if(l==lastl) rao=1;
		else rao=0;
		lastl=l;
		l--;
		flag=1;
//		l++;
	}
}
void zh(){
//	cout<<t<<'\n';
//	flag=0;
	if(f==0) nx=y,r--,f=1;
	else{
		r=lastr;
		s2-=(x[r]-x[l]);
		if(s2<=0) {
			flag=0;
			return ; 
		}
		nx=x[r];
	}
	for(int j=20;j>=0;j--){
		if(r+(1<<j)>n) continue;
		int ir=r+(1<<j);
//		cout<<'\n'<<' '<<r<<' '<<ir<<' '<<b<<' '<<x[ir]-nx<<' '<<mx(r+1,ir)+s[r]<<'\n';
		if(x[ir]-nx<=s2 && mx(r+1,ir)+s[r]<=b){
			s2-=(x[ir]-nx);
			b+=(s[ir]-s[r]);
			r=ir;
			nx=x[r];
		}
	}
//	cout<<r<<' '<<lastr<<'\n';
	if(r!=n && x[r+1]-nx<=s2 && a[r+1]>b){
		s2-=(x[r+1]-nx);
		nx=s[r];
		if(rao==1 && r==lastr) {
			flag=0;
			return ;
		}
		else if(r==lastr) rao=1;
		else rao=0;
		lastr=r;
		r++;
		if(flag==1) l++,flag=0;
		fu();
		r--;
//		cout<<l<<' '<<lastl<<'\n';
	}
	else flag=0;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],s[i]=a[i]+s[i-1];
		for(int i=1;i<=n;i++) cin>>x[i],st[i][0]=a[i]-s[i-1];
		s1[n+1]=0;
		for(int i=n;i>=0;i--) s1[i]=a[i]+s1[i+1],st1[i][0]=a[i]-s1[i+1]; 
		for(int j=1;j<=20;j++){
			for(int i=1;i<=n;i++){
				if(i+(1<<j)-1>n) break;
				st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
				st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
			}
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>s2;
			l=1,r=n,m=(l+r)>>1;
			if(y>x[n]) {
				cout<<b<<' ';
				continue;
			}
			if(y<x[1]) l=m=0,r=1;
			else while(l<m && m<r){
				if(x[m]>y) r=m;
				else l=m;
				m=(l+r)>>1;
			}
			f=0;
			lastr=lastl=-3;
			l++;
			flag=0;
			zh();
			while(flag==1)	zh();
//			cout<<r<<'\n';
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
6 6
8 30 2 8 1 1
-6 -4 -2 0 2 4
1 -1 2
1 -1 3
1 -1 4
1 -1 1000
1 -1 1000
2 -1 1000

*/