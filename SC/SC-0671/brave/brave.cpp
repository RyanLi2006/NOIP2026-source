#include<bits/stdc++.h>
using namespace std;
int _,T,n,q,a[500005],x[500005],P[500005][16],Pa[500005][16],L,R,M,fx,dl,dr,w;
long long sum1[500005],b,y,r;
void P1(){
	for(int j=1;j<=16;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			if(P[i+(1<<(j-1))][j-1]==0)P[i][j]=P[i][j-1];
			else if(P[i][j-1]==0)P[i][j]=P[i+(1<<(j-1))][j-1];
			else {
				if(a[P[i][j-1]]>a[P[i+(1<<(j-1))][j-1]])P[i][j]=P[i][j-1];
				else P[i][j]=P[i+(1<<(j-1))][j-1];
			}
			if(Pa[i+(1<<(j-1))][j-1]==0)Pa[i][j]=Pa[i][j-1];
			else if(Pa[i][j-1]==0)P[i][j]=Pa[i+(1<<(j-1))][j-1];
			else{
				if(a[Pa[i][j-1]]<a[Pa[i+(1<<(j-1))][j-1]])Pa[i][j]=Pa[i+(1<<(j-1))][j-1];
				else Pa[i][j]=Pa[i][j-1];
			}
		}
	}
}
int P2(int l,int r){
	int u=0;
	while((1<<(u+1))<(r-l+1))u++;
	if(a[P[l][u]]>a[P[r-(1<<u)+1][u]])return P[l][u];
	else return P[r-(1<<u)+1][u];
}
int P3(int l,int r){
	int u=0;
	while((1<<(u+1))<(r-l+1))u++;
	if(a[Pa[l][u]]<a[Pa[r-(1<<u)+1][u]])return Pa[r-(1<<u)+1][u];
	else return Pa[l][u];
}
int f(int l,int r,int F,long long g){
	if(l==r){
		if(g>=a[l])return l;
		return 0;
	}
	int u,o;
	if(F==1){
		o=P2(l,r);
		if(o!=l)u=f(l,o-1,F,g);
		else u=f(l,l,F,g);
		if(u==0)return 0;
		if(o!=l)if(u!=o-1)return u;
		else if(u!=l)return u;
		g+=sum1[r]-sum1[u-1];
		if(g>=a[o])return r;
		else return u;
	}
	else{
		o=P3(l,r); 
		if(o!=r)u=f(o+1,r,F,g);
		else u=f(r,r,F,g);
		if(u==0)return 0;
		if(o!=r)if(u!=o+1)return u;
		else if(u!=r)return u;
		g+=sum1[r]-sum1[u-1];
		if(g>=a[o])return l;
		else return u;
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	a[0]=1e9+7;
	cin>>_>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],Pa[i][0]=P[i][0]=i,sum1[i]=sum1[i-1]+a[i];
		P1();
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			fx=1;
			L=1,R=n;
			while(L<R){
				M=(L+R)>>1;
				if(x[M]<y)L=M+1;
				else R=M;
			}
			if(x[L]<y)L++;
			if(r<x[L]-y){
				cout<<b<<' ';
				continue;
			}
			r-=x[L]-y;
			y=x[L];
			dr=L;
			dl=L-1;
			while(1){
				if((dl<1&&fx==-1)||(dr>n&&fx==1)){
					cout<<b<<' ';
					break;
				}
				if(fx==1){
					L=dr;
					R=n;
					while(L<R){
						M=(L+R)>>1;
						if(x[M]-x[dr]<=r)L=M+1;
						else R=M;
					}
					if(x[L]-x[dr]>r)L--;
					w=f(dr,L,1,b);
					if(w==0){
						fx=-1;
						if(r<x[dr]-x[dl]){
							cout<<b<<' ';
							break;
						}
						r-=x[dr]-x[dl];
						y=dl;
					}
					else{
						fx=-1;
						b+=sum1[w]-sum1[dr-1];
						dr=w+1;
						if(dr>n){
							cout<<b<<' ';
							break;
						}
						r-=x[w]-x[dr];
						if(r<x[dr]-x[dl]){
							cout<<b<<' ';
							break;
						}
						r-=x[dr]-x[dl];
						y=dl;
					}
				}
				else{
					L=1;
					R=dl;
					while(L<R){
						M=(L+R)>>1;
						if(x[dl]-x[M]<=r)R=M;
						else L=M+1;
					}
					if(x[dl]-x[L]>r)L++;
					w=f(L,dl,-1,b);
					if(w==0){
						cout<<b<<' ';
						break;
					}
					else{
						fx=1;
						b+=sum1[dl]-sum1[w-1];
						dl=w-1;
						if(dl<1){
							cout<<b<<' ';
							break;
						}
						r-=x[dl]-x[w];
						if(r<x[dr]-x[dl]){
							cout<<b<<' ';
							break;
						}
						r-=x[dr]-x[dl];
						y=dr;
					}
				}
			}
		}
		cout<<"\n";
	}
	return 0;
}