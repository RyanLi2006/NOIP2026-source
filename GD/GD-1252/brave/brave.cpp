#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	bool f;
	long long c,t,n,q,a,b,y,m,l,r,num,s[500001]={0},x[500001],p[2][21][500001];
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		for(int j=1;j<=n;j++){
			cin>>a;
			s[j]=s[j-1]+a;
			p[0][0][j]=a;
			p[1][0][j]=a;
		}
		for(int j=1;j<=n;j++){
			cin>>x[j];
		}
		for(int j=1;j<=__lg(n);j++){
			for(int k=1;k<=n;k++){
				p[1][j][k]=p[1][j-1][k];
				if(k+(1<<(j-1))<=n){
					p[1][j][k]=max(p[1][j][k],p[1][j-1][k+(1<<(j-1))]-s[k+(1<<(j-1))-1]+s[k-1]);
				}
				p[0][j][k]=p[0][j-1][k];
				if(k>(1<<(j-1))){
					p[0][j][k]=max(p[0][j][k],p[0][j-1][k-(1<<(j-1))]-s[k]+s[k-(1<<(j-1))]);
				}
			}
		}
		for(int j=1;j<=q;j++){
			cin>>b>>y>>m;
			l=upper_bound(x+1,x+n+1,y)-x;
			r=l-1;
			m-=x[l]-y;
			if((l>n)||(m<0)){
				cout<<b<<' ';
				continue;
			}
			if(b>=s[l]-s[r]){
				b+=s[l]-s[r];
				r=l;
				f=true;
				num=0;
			}
			else{
				f=false;
				num=1;
			}
			do{
				num++;
				for(int k=__lg(n);k>=0;k--){
					if(f){
						y=min(n,r+(1<<k));
						if((b>=p[1][k][r+1])&&(m>=x[y]-x[r])){
							num=0;
							m-=x[y]-x[r];
							b+=s[y]-s[r];
							r=y;
						}
					}
					else{	
						y=max((long long)1,l-(1<<k));
						if((b>=p[0][k][l-1])&&(m>=x[l]-x[y])){
							num=0;
							m-=x[l]-x[y];
							b+=s[l-1]-s[y-1];
							l=y;
						}
					}
				}
				if(f){
					m-=(x[r+1]-x[r])*2;
				}
				else{
					m-=(x[l]-x[l-1])*2;
				}
				m-=x[r]-x[l];
				f=!f;
			}while((l>1)&&(r<n)&&(num<=2)&&(m>0));
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
