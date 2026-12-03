#include<bits/stdc++.h>
#define rep(i,j,k) for(int i=(j);i<=(k);i++)
#define ll long long
using namespace std;
const int maxn=5e5+5;
int c,t,n,q;
int a[maxn],x[maxn];
int b,y,r;
int nxt[2];
bool f;
bool cann;
bool L,R;
int main()
{
	freopen("brave1.in","r",stdin);
	freopen("brave.out","w",stdout);
	//cout<<"111";
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		rep(i,1,n){
			cin>>a[i];
		}
		rep(i,1,n){
			cin>>x[i];
		}
		//cout<<"111";
		rep(i,1,q){
			cin>>b>>y>>r;
			f=1;
			rep(j,1,n){
				if(x[j]>y){
					nxt[1]=j;
					nxt[0]=j-1;
					break;
				}
			}
			//cout<<"111";
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			cann=1;
			if(y<x[1]){
				nxt[1]=1;
				cann=0;
			}
			//cout<<cann<<"\n";
			ll fi=b;
			ll now=y;
			L=R=1;
			//cout<<nxt[1];
			//cout<<"\n"<<"\n"<<"\n";
			while(r>=0){
				//cout<<now<<"|||"<<endl;
				if(L==0&&R==0) break;
				//cout<<"111";||abs(x[nxt[f]]-now)>r
				if((f==1&&R==0)||(f==0&&L==0)||(f==0&&cann==0)||abs(x[nxt[f]]-now)>r) break;
				//cout<<"222";
				r-=abs(x[nxt[f]]-now);
				now=nxt[f];
				if(fi>=a[nxt[f]]){
					fi+=a[nxt[f]];
					//cout<<fi;
					if(f==1){
						L=1;
					}
					if(f==0){
						R=1;
					}
					f=~f;
					if(f==1){
						nxt[f]++;
						if(nxt[f]>n) break;
					}
					else{
						nxt[f]--;
						if(nxt[f]<1) break;
					}
				}
				else{
					if(f==1){
						R=0;
					}
					if(f==0){
						L=0;
					}
					f=~f;
				}
			}
			cout<<fi<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
