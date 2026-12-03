#include<bits/stdc++.h>
using namespace std;
const int N=6e5+5;
#define ll long long
ll c,T,n,q,i,j,l,r,a[N],x[N],s[N],b,y,R,z,u,v,k,f,flag,t,g;
ll st[N][24],lg[N];
ll maxa(ll l1,ll r1){
	ll g=lg[r1-l1+1];
	return max(st[l1][g],st[r1-(1<<g)+1][g]);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		if(0<=c&&c<=14){
			s[0]=0;
			for(i=1;i<=n;i++)cin>>a[i],s[i]=a[i]+s[i-1];
			for(i=1;i<=n;i++)cin>>x[i];
			if(c<=15){
			while(q--){
				cin>>b>>y>>R;
				f=0;
				l=r=n+1;
				u=1;v=n;
				while(u<=v){
					k=(u+v)/2;
					if(x[k]>=y){r=min(r,k);v=k-1;}
					else u=k+1;
				}
				l=r-1;
				if(r==n+1||x[r]-y>R){cout<<b<<' ';continue;}
				if(x[r]-y==R){
					if(b>=a[r])b+=a[r];
					cout<<b<<' ';
					continue;
				}
				z=x[r]-y;
				y=x[r];
				flag=0;
				//f为当前朝向,y为当前坐标，b为当前攻击力,z为当前总路程
				while(z<=R){
					if(b<a[r]&&b<a[l]){cout<<b<<' ';break;}
					for(i=r;i<=n;i++){
						if(10<=c&&c<=12&&b>=30){
							u=i;v=n;
							t=0;
							while(u<=v){
								k=(u+v)/2;
								if(z+x[k]-y<=R){t=max(t,k);u=k+1;}
								else v=k-1;
							}
							if(t==0){cout<<b<<' ';flag=1;break;}
							else {cout<<b+s[t]-s[i-1]<<' ';flag=1;break;}
						}
						if(z+x[i]-y>R){cout<<b<<' ';flag=1;break;}
						z+=x[i]-y;
						y=x[i];
						r=i;
						if(b>=a[i])b+=a[i];else{f=1;break;}
					}
					if(flag)break;
					if(i==n+1){cout<<b<<' ';break;}
					for(i=l;i>=1;i--){
						if(10<=c&&c<=12&&b>=30){
							u=1;v=i;
							t=i+1;
							while(u<=v){
								k=(u+v)/2;
								if(z+y-x[k]<=R){t=min(t,k);v=k-1;}
								else u=k+1;
							}
							if(t==i+1){cout<<b<<' ';flag=1;break;}
							else {cout<<b+s[i]-s[t-1]<<' ';flag=1;break;}
						}
						if(z+y-x[i]>R){cout<<b<<' ';flag=1;break;}
						z+=y-x[i];
						y=x[i];
						l=i;
						if(b>=a[i])b+=a[i];else{f=0;break;}
					}
					if(flag)break;
					if(i==0){cout<<b<<' ';break;}
				}
			}
			cout<<"\n";
			}
		}
		if(c>=15){
		s[n+1]=0;
		for(i=1;i<=n;i++){cin>>a[i];st[i][0]=a[i];s[i]=a[i]+s[i-1];}
		for(i=1;i<=n;i++)cin>>x[i];
		for(i=2;i<=n;i++)lg[i]=lg[i/2]+1;
		for(i=1;i<=lg[n];i++){
			for(j=1;j+(1<<i)-1<=n;j++)st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
		}
		while(q--){
			cin>>b>>y>>R;
			f=0;
			l=r=n+1;
			u=1;v=n;
			while(u<=v){
				k=(u+v)/2;
				if(x[k]>=y){r=min(r,k);v=k-1;}
				else u=k+1;
			}
			l=r-1;
			if(r==n+1||x[r]-y>R){cout<<b<<' ';continue;}
			if(x[r]-y==R){
				if(b>=a[r])b+=a[r];
				cout<<b<<' ';
				continue;
			}
			z=x[r]-y;
			y=x[r];
			while(z<=R){
				//cout<<"lrfybz"<<l<<' '<<r<<' '<<f<<' '<<y<<' '<<b<<' '<<z<<endl;
				if(b<a[r]&&b<a[l]){cout<<b<<' ';break;}
				if(!f){//f为当前朝向,y为当前坐标，b为当前攻击力,z为当前总路程
					u=r;v=n;
					t=n+1;
					while(u<=v){
						k=(u+v)/2;
						if(maxa(r,k)>b){t=min(t,k);v=k-1;}
						else u=k+1;
					}
					//cout<<"ft"<<f<<' '<<t<<endl;
					if(t==n+1||z+x[t]-y>=R){
						u=r;v=min(t,n);
						t=0;
						while(u<=v){
							k=(u+v)/2;
							if(z+x[k]-y<=R){t=max(t,k);u=k+1;}
							else v=k-1;
						}
						if(t==0){cout<<b<<' ';break;}
						if(a[t]<=b)b+=s[t]-s[r-1];else b+=s[t-1]-s[r-1];
						cout<<b<<' ';
						break;
					}
					else{
						z+=x[t]-y;
						y=x[t];
						b+=s[t-1]-s[r-1];
						r=t;
						if(b<a[t])f=1;
					}
				}
				else{//f为当前朝向,y为当前坐标，b为当前攻击力,z为当前总路程
					u=1;v=l;
					t=0;
					while(u<=v){
						k=(u+v)/2;
						if(maxa(k,l)>b){t=max(t,k);u=k+1;}
						else v=k-1;
					}
					if(t==0||z+y-x[t]>=R){
						u=max(t,1LL);v=l;
						t=l+1;
						while(u<=v){
							k=(u+v)/2;
							if(z+y-x[k]<=R){t=min(t,k);v=k-1;}
							else u=k+1;
						}
						if(t==l+1){cout<<b<<' ';break;}
						if(a[t]<=b)b+=s[l]-s[t-1];else b+=s[l]-s[t];
						cout<<b<<' ';
						break;
					}
					else{
						z+=y-x[t];
						y=x[t];
						b+=s[l]-s[t];
						l=t;
						if(b<a[t])f=0;
					}
				}
			}
			//cout<<endl;
		}
		cout<<"\n";//<<endl<<endl;
		}
	}
}
