#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define igate(x,y) for(int i=(x);i<=(y);i++)
#define jgate(x,y) for(int j=(x);j<=(y);j++)
#define kgate(x,y) for(int k=(x);k<=(y);k++)
#define rev_igate(x,y) for(int i=(x);i>=(y);i--)
#define rev_jgate(x,y) for(int j=(x);j>=(y);j--)
#define rev_kgate(x,y) for(int k=(x);k>=(y);k--)

typedef pair<int,int> P;
typedef tuple<int,int,int> tri;
typedef tuple<int,int,int,int>quad;

const int N=5e5+7,M=1e5+10,mod=998244353,inf=0x3f3f3f3f3f3f3f3f;
int ID,n,q;
int a[N],w[N];
int pre[N],suf[N];
int bar[N];

bool ifa(int x){
	return (1<=ID&&ID<=2)||(4<=ID&&ID<=9);
}
bool ifb(int x){
	return (ID==3||(10<=ID&&ID<=12));
}
bool ifc(int x){
	return (15<=ID&&ID<=17);
}

void Main(){
	
	cin>>n>>q;
	igate(1,n){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}igate(1,n)cin>>w[i];
	rev_igate(n,1){
		suf[i]=suf[i+1]+a[i];
	}
	
	igate(1,n){
		bar[i]=a[i]-pre[i-1];
		bar[i]=max(bar[i],bar[i-1]);
	}
	
	igate(1,q){
		int atk,st,t; cin>>atk>>st>>t;
		if(ifa(ID)||ifb(ID)){
			int lb=-1,l,r;
			int x=upper_bound(w+1,w+n+1,st)-w;
			if(x==n+1){
				cout<<atk<<' ';
				continue;
			}else if(w[x]-st>t){
				cout<<atk<<' ';
				continue;
			}
			
			t-=w[x]-st;
			l=x-1,r=x;
			int dir=1;
			bool isdone=false;
			while(t>=0){
				
				//cout<<x<<' '<<atk<<' '<<lb<<endl;
				
				if(atk<a[x]){
		
					dir=(dir==1?-1:1);
					int v=(dir==1?r:l);
					if(v==n+1||v==0){
						break;
					}
					if(x==lb){
						break;
					}
					t-=abs(w[x]-w[v]);
					if(dir==-1)lb=x;
					
					x=v;
				}else{
					if(x==r)r++;
					if(x==l)l--;
					atk+=a[x];
					int v=(dir==1?r:l);
					if(v==n+1||v==0){
						break;
					}
					if(ifb(ID)&&atk>=30){
						if(dir==1){
							int L=x,R=n;
							while(L<R){
								int Mid=(L+R+1)>>1;
								if(w[Mid]-w[x]<=t){
									L=Mid;
								}else R=Mid-1;
							}
							cout<<atk+pre[L]-pre[x]<<' ';
							isdone=true;
							break;
						}else if(dir=-1){
							if(dir==1){
								int L=1,R=x;
								while(L<R){
									int Mid=(L+R)>>1;
									if(w[x]-w[Mid]<=t){
										R=Mid;
									}else L=Mid+1;
								}
								cout<<atk+suf[R]-suf[x]<<' ';
								isdone=true;
								break;
							}
						}
					}
					t-=abs(w[x]-w[v]);
					x=v;
				}
			}
			if(!isdone)cout<<atk<<' ';
		}
		else if(ifc(ID)){
			if(t<w[1]-st)cout<<atk<<endl;
			else{
				t-=w[1]-st;
				int L=0,R=n;
				while(L<R){
					int Mid=(L+R+1)>>1;
					if(atk>=bar[Mid]&&t>=w[Mid]-w[1]){
						L=Mid;
					}else R=Mid-1;
				}
				cout<<pre[L]+atk<<' ';
			}
		}
		else cout<<0<<' ';
	}
	cout<<endl;
}
signed main(){
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int T;cin>>ID>>T;
	for(int i=1;i<=T;i++) 
	Main();
	
	return 0;
}
/*
15 1
5 1
1 2 3 4 2
1 3 5 7 9
1 0 6
*/
