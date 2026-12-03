#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=6e5+100;
long long a[N],x[N],sr[N];
long long b,y,r;
long long c,t,q,n;
void solve(int t){
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			int zy=upper_bound(x+1,x+1+n,y)-x-1;
			//cout<<zy<<endl;
			int p=zy,q=zy+1,fx=1,k=1;
			//cout<<p<<" "<<q<<endl;
			while(1){
				//cout<<b<<" "<<y<<" "<<r<<endl;
				if(q==n+1&&fx==1){
					cout<<b<<" ";
					break;
				}
				if(p==0&&fx==0){
					cout<<b<<" ";
					break;
				}
				if(fx==1){
					r-=(abs(y-x[q]));
					//cout<<r<<endl;
					y=x[q];
					if(r>=0){
						if(b>=a[q]){
							b+=a[q];
							k=1;
							q++;
						}else{
							if(k==1){
								k=0,fx=0;
								continue;
							}
							if(k==0){
								//cout<<4<<endl;
								cout<<b<<" ";
								break;
							}
						}
					}else{
						//cout<<3<<endl;
						cout<<b<<" ";
						break;
					}
				}else{
					r-=(abs(y-x[p]));
					y=x[p];
					if(r>=0){
						if(b>=a[p]){
							b+=a[p];
							k=1;
							p--;
						}else{
							if(k==1){
								k=0,fx=1;
								continue;
							}
							if(k==0){
								//cout<<2<<endl;
								cout<<b<<" ";
								break;
							}
						}
					}else{
						//cout<<1<<endl;
						cout<<b<<" ";
						break;
					}
				}
			}
			
		}
		cout<<"\n";
	}
}
void solves(int t){
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sr[i]=sr[i-1]+a[i];
		}
		//cout<<"sr"<<endl;
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			int zy=upper_bound(x+1,x+1+n,y)-x-1;
			//cout<<zy<<endl;
			int p=zy,q=zy+1,fx=1,k=1;
			//cout<<p<<" "<<q<<endl;
			while(1){
				//	cout<<1<<" "<<b<<endl;
				//cout<<b<<" "<<y<<" "<<r<<endl;
				if(q==n+1&&fx==1){
					cout<<b<<" ";
					break;
				}
				if(p==0&&fx==0){
					cout<<b<<" ";
					break;
				}
				if(b>=30){
					//cout<<"jql"<<" "<<fx<<endl;
					if(fx==1){
						int sp=upper_bound(x+1,x+1+n,y+r)-x-1;
						b+=sr[sp]-sr[q-1];
						cout<<b<<" ";
						break;
					}else{
						int sp=lower_bound(x+1,x+1+n,y-r)-x-1;
						b+=sr[p]-sr[sp];
						cout<<b<<" ";
						break;
					}
				}
				if(fx==1){
					r-=(abs(y-x[q]));
					//cout<<r<<endl;
					y=x[q];
					if(r>=0){
						if(b>=a[q]){
							b+=a[q];
							k=1;
							q++;
						}else{
							if(k==1){
								k=0,fx=0;
								continue;
							}
							if(k==0){
								//cout<<4<<endl;
								cout<<b<<" ";
								break;
							}
						}
					}else{
						//cout<<3<<endl;
						cout<<b<<" ";
						break;
					}
				}else{
					r-=(abs(y-x[p]));
					y=x[p];
					if(r>=0){
						if(b>=a[p]){
							b+=a[p];
							k=1;
							p--;
						}else{
							if(k==1){
								k=0,fx=1;
								continue;
							}
							if(k==0){
								//cout<<2<<endl;
								cout<<b<<" ";
								break;
							}
						}
					}else{
						//cout<<1<<endl;
						cout<<b<<" ";
						break;
					}
				}
			}
			
		}
		cout<<"\n";
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if(c>=1&&c<=9){
		solve(t);
	}else if(c>=10&&c<=12){
		solves(t);
	}else{
		solve(t);
	}
}
