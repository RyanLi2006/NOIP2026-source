#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+5;
ll L[N][21],R[N][21];
ll c,T,n,q,a[N],x[N],s[N],sumx[N];
void init(){
	for(ll j=1;j<=18;j++){
		for(ll i=1;i<=n;i++){
			L[i][j]=R[i][j]=0x3f3f3f3f3f3f3f3f;
		}
	}
	for(ll j=1;j<=18;j++){
		for(ll i=1;i<=n;i++){
			if(i+(1<<j)-1>n){
				break;
			}
	/*		if(i==4&&j==1){
				cout<<"D "<<s[i+(1<<(j-1))-1]-s[i-1]<<'\n';
			}*/
			L[i][j]=max(L[i][j-1],L[i+(1<<(j-1))][j-1]-s[i+(1<<(j-1))-1]+s[i-1]);
		}
	}
	for(ll j=1;j<=18;j++){
		for(ll i=n;i>=1;i--){
			if(i-(1<<j)<0){
				break;
			}
			R[i][j]=max(R[i][j-1],R[i-(1<<(j-1))][j-1]-s[i]+s[i-(1<<(j-1))]);
		}
	}
	return ;
} 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			L[i][0]=a[i];
			R[i][0]=a[i];
		}
		init();
		for(ll i=1;i<=n;i++){
			cin>>x[i];
		}
		x[0]=-0x3f3f3f3f3f3f3f3f;
		for(int P=1;P<=q;P++){
			ll b,y,r,B,Y,RR;
			cin>>b>>y>>r;
			B=b;Y=y;RR=r;
			if(y>x[n]){
				cout<<b;
				if(P!=q){
					cout<<' ';
				}
				continue;
			}
			ll op=lower_bound(x+1,x+1+n,y)-x;
	//		cout<<op<<'\n';
			r-=(x[op]-y);
			ll i=op,pl=op,pr=op-1;
			while(r>=0){
				if(b<a[pl]&&b<a[pr]){
					break;
				}
				r-=(x[pl]-x[i]);
		//		cout<<"A "<<r<<' '<<pl<<' '<<b<<'\n';
				i=pl;
				for(ll j=18;j>=0;j--){
					if(L[i][j]<=b&&r>=x[i+(1<<j)-1]-x[i]){
						r-=x[i+(1<<j)-1]-x[i];
						b+=s[i+(1<<j)-1]-s[i-1];
		//				cout<<"C "<<j<<' '<<i<<' '<<b<<'\n';
						i=i+(1<<j)-1;
						if(i==n){
							r=-1;
						}
						if(i!=n&&r>=x[i+1]-x[i]){
							r-=(x[i+1]-x[i]);
							i++;
						}
						else{
							break;
						}
					}
					pl=i;
				}
				if(i!=n&&(a[i]<=b)){
					r-=x[i+1]-x[i];
				}
			/*	if(i==n&&b>=a[n]){
					b+=a[n];
					r=-1;
				}*/
	//			cout<<"D "<<i<<' '<<r<<' '<<b<<'\n';
				if(x[i]-x[pr]<=r){
		//			cout<<"! "<<i<<' '<<pr<<' '<<x[i]-x[pr]<<'\n';
					r-=(x[i]-x[pr]);
					i=pr;
			//		cout<<"B "<<i<<' '<<r<<' '<<b<<'\n';
					for(ll j=18;j>=0;j--){
						if(R[i][j]<=b&&r>=x[i]-x[i-(1<<j)+1]){
							r-=x[i]-x[i-(1<<j)+1];
							b+=s[i]-s[i-(1<<j)];
							i=i-(1<<j)+1;
			//				cout<<"B "<<j<<' '<<i<<' '<<r<<'\n';
							if(i==1){
								r=-1;
							}
							if(i!=1&&r>=x[i]-x[i-1]){
								r-=(x[i]-x[i-1]);
								i--;
							}
							else{
								break;
							}
						}	
					}pr=i;
				}
				else{
					break;
				}
			//	cout<<"!!!!!!! "<<i<<' '<<a[i]<<;
				if(i!=1&&(a[i]<=b)){
					r-=x[i]-x[i-1];
				}
			}
		/*	if(b==2293158328){
				for(int i=1;i<=n;i++){
					cout<<"A "<<a[i]<<' '; 
				}
				cout<<'\n';
				for(int i=1;i<=n;i++){
					cout<<"B "<<x[i]<<' ';
				}
				cout<<'\n';
				cout<<B<<' '<<Y<<' '<<RR<<'\n';
			}	*/
			cout<<b;
			if(P!=q){
				cout<<' ';
			}
		}
	//	cout<<L[2][1]<<' '<<L[4][1]<<' '<<L[4][0]<<' '<<L[5][0]<<'\n';
		cout<<'\n';
	}
	return 0;
} 
