#include "bits/stdc++.h"
#define For(i, l, r) for(int i=(l); i<=(r); ++i)
#define Rof(i, r, l) for(int i=(r); i>=(l); --i)
using namespace std;
typedef long long ll;
const int N=500005;

ll c, t, n, q, x[N], a[N], to_l[N], to_r[N], sum[N], b, y, r;
bool vis[N]; 
vector<ll> s;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	cin>>c>>t;
	
	if(1<=c && c<=9) {
		while(t--) {
			cin>>n>>q; x[0]=-1e18;
			For(i, 1, n) cin>>a[i];
			For(i, 1, n) cin>>x[i];
			For(i, 1, q) {
				cin>>b>>y>>r;
				int p=n+1, face=1, cnt=n;
				For(j, 1, n) { // 找起点 
					if(x[j-1]<y && x[j]>=y) p=j;
					to_l[j]=j-1, to_r[j]=j+1, vis[j]=0;
				}to_r[0]=1, to_l[n+1]=n, r-=x[p]-y;
//				cout<<"start: "<<p<<" "<<r<<" "<<x[p]<<" "<<y<<endl;
				if(p==n+1) { // 初始在x_n右边 
					cout<<b<<" ";
					continue;
				}
				while(r>=0 && cnt>0) {
//					cout<<p<<" "<<r<<endl;
					if(p<1 || p>n) break; 
					if(a[p]>b) {
						if(vis[p] || r==0) break;
						vis[p]=1;
						face=-face; // 打不过转头
						if(face==1) {
							r-=x[to_r[p]]-x[p]; // 向右走 
							p=to_r[p];
						} else {
							r-=x[p]-x[to_l[p]];
							p=to_l[p];
//							cout<<"to: "<<p<<endl;
						}
					}
					else {
						b+=a[p], cnt--;
						if(r==0) break;
						to_l[to_r[p]]=to_l[p]; // p右边的点向p左边的连线 
						to_r[to_l[p]]=to_r[p]; // 同理
						if(face==1) {
							r-=x[to_r[p]]-x[p]; // 向右走 
							p=to_r[p];
						} else {
							r-=x[p]-x[to_l[p]];
							p=to_l[p];
						}
					} 
				}
				cout<<b<<" ";
			}
			cout<<"\n";
		}
	}
	else if(10<=c && c<=12) {
		while(t--) {
			cin>>n>>q; s.push_back(-1e18);
			int ttt;
			For(i, 1, n) cin>>a[i], sum[i]=sum[i-1]+a[i];
			For(i, 1, n) cin>>ttt, s.push_back(ttt);
			For(i, 1, q) {
				cin>>b>>y>>r;
				int face=1, cnt=n;
				int p=lower_bound(s.begin(), s.end(), y)-s.begin();
				For(j, p-31, p+31) {
					to_l[j]=j-1, to_r[j]=j+1, vis[j]=0;
				} r-=s[p]-y;
//				cout<<"start: "<<s[p]<<" "<<r<<" "<<s[p]<<" "<<y<<endl;
				if(y>s[n]) { // 初始在x_n右边 
					cout<<b<<" ";
					continue;
				}
				int last=p;
				if(b>=30) b+=a[p];
				while(r>=0 && cnt>0 && b<30) {
//					cout<<p<<" "<<b<<endl;
					last=p;
					if(p<1 || p>n) break; 
					if(a[p]>b) {
						if(vis[p] || r==0) break;
						vis[p]=1;
						face=-face; // 打不过转头
						if(face==1) {
							r-=x[to_r[p]]-x[p]; // 向右走 
							p=to_r[p];
						} else {
							r-=x[p]-x[to_l[p]];
							p=to_l[p];
//							cout<<"to: "<<p<<endl;
						}
					}
					else {
						b+=a[p], cnt--;
						if(r==0) break;
						to_l[to_r[p]]=to_l[p]; // p右边的点向p左边的连线 
						to_r[to_l[p]]=to_r[p]; // 同理
						if(face==1) {
							r-=x[to_r[p]]-x[p]; // 向右走 
							p=to_r[p];
						} else {
							r-=x[p]-x[to_l[p]];
							p=to_l[p];
						}
					} 
				}
				if(b>=30) {
					int tmp;
					if(face==1) {
						tmp=s[last]+r;
						int it=upper_bound(s.begin(), s.end(), tmp)-s.begin()-1;
						if(tmp>=s[n]) it=n;
//						cout<<"ans: "<<r<<" "<<tmp<<" "<<s[last]<<" "<<s[it]<<endl;
						b+=sum[it]-sum[last];
					}
					else {
						tmp=s[last]-r;
						int it=lower_bound(s.begin(), s.end(), tmp)-s.begin();
						if(tmp<=s[1]) it=1;
						b+=sum[last-1]-sum[it-1];
					}
				}
				
				cout<<b<<" ";
			}
			cout<<"\n";
		}
	}
	
	return 0;
}
