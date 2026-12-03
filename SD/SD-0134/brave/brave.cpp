#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef unsigned long long uLL;
typedef pair<int,int> pii;
#define fi first
#define se second
#define mp make_pair
const int inf=500009,INF=0x3f3f3f3f;
struct node{
	int pot;
	int a;
}s[500010];
struct ques{
	int b,y;
	LL t;
}qs[500010];
int poses[500010];
int vis[500010];
LL st[2][20][500010],stt[20][500010],sta[20][500010];
int l2[500010],n;
vector<LL> ans;
int mintime(int i,LL t){
	LL res=0;
	for(int j=19;j>=0;j--){
		if(res+stt[j][i]<=t&&i+(1<<j)<=n)res+=stt[j][i],i=i+(1<<j);
	}
	return i;
}
int minattack(int i,int att,int tow){
	LL res=0;
	for(int j=19;j>=0;j--){
		if(st[tow][j][i]<=att&&i+(1<<j)*(tow?-1:1)<=n&&i+(1<<j)*(tow?-1:1)>0)i=i+(1<<j)*(tow?-1:1);
	}
	return i;
}
LL sumtime(int i,int x){
	LL res=0;
	for(int j=19;j>=0;j--){
		if(((x>>j)&1)&&i+(1<<j)<=n)res+=stt[j][i],i=i+(1<<j);
	}
	return res;
}
LL sumattack(int i,int x,int tow){
	LL res=0;
	for(int j=19;j>=0;j--){
		if(((x>>j)&1)&&i+(1<<j)*(tow?-1:1)<=n&&i+(1<<j)*(tow?-1:1)>0)res+=sta[j][i],i=i+(1<<j)*(tow?-1:1);
	}
	return res;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,_t_,q;
	cin>>c>>_t_;
	if(c<=9){
		while(_t_--){
			cin>>n>>q;
			for(int i=1;i<=n;++i)cin>>s[i].a;
			for(int i=1;i<=n;++i){
				cin>>s[i].pot;
				poses[i]=s[i].pot;
			}
			for(int i=1;i<=q;++i){
				cin>>qs[i].b>>qs[i].y>>qs[i].t;
			}
			for(int i=1;i<=q;++i){
				for(int i=1;i<=n;i++)vis[i]=0;
				int my=lower_bound(poses+1,poses+n+1,qs[i].y)-poses;
				int z=1;
				LL nt=qs[i].t-(poses[my]-qs[i].y);
				LL xb=qs[i].b;
				if(nt<0){
					cout<<xb<<' ';
					continue;
				}
				if(s[my].a>xb)z=-1,vis[my]=2;
				else xb+=s[my].a,vis[my]=1;
				int res;
				while(nt>0){
					res=s[my].pot;
					my+=z;
					if(my<=0||my>n)break;
					nt-=abs(s[my].pot-res);
					if(nt<0)break;
					if(xb>=s[my].a&&vis[my]!=1){
						xb+=s[my].a;
						vis[my]=1;
					}
					else if(xb<s[my].a&&vis[my]==0){
						z=-z;
						vis[my]=2;
					}else if(xb<s[my].a&&vis[my]==2)break;
				}
				cout<<xb<<' ';
			}
			cout<<'\n';
		}
	}else if(c<=15&&c<=17){
		while(_t_--){
			cin>>n>>q;
			for(int i=1;i<=n;++i)cin>>s[i].a;
			for(int i=1;i<=n;++i){
				cin>>s[i].pot;
				poses[i]=s[i].pot;
			}
			for(int i=1;i<=q;++i){
				cin>>qs[i].b>>qs[i].y>>qs[i].t;
			}
			for(int i=1;i<=q;++i){
				for(int i=1;i<=n;i++)vis[i]=0;
				int my=lower_bound(poses+1,poses+n+1,qs[i].y)-poses;
				int z=1;
				LL nt=qs[i].t-(poses[my]-qs[i].y);
				LL xb=qs[i].b;
				if(nt<0){
					cout<<xb<<' ';
					continue;
				}
				if(s[my].a>xb)z=-1,vis[my]=2;
				else xb+=s[my].a,vis[my]=1;
				int res;
				while(nt>0){
					res=s[my].pot;
					my+=z;
					if(my<=0||my>n)break;
					nt-=abs(s[my].pot-res);
					if(nt<0)break;
					if(xb>=s[my].a&&vis[my]!=1){
						xb+=s[my].a;
						vis[my]=1;
					}
					else if(xb<s[my].a&&vis[my]==0){
						z=-z;
						vis[my]=2;
					}else if(xb<s[my].a&&vis[my]==2)break;
				}
				cout<<xb<<' ';
			}
			cout<<'\n';
		}
	}else{
		for(int i=2;i<=500000;i++)l2[i]=l2[i>>1]+1;
		while(_t_--){
			ans.clear();
			ans.shrink_to_fit();
			cin>>n>>q;
			for(int i=1;i<=n;++i)cin>>s[i].a;
			for(int i=1;i<=n;++i)cin>>s[i].pot,poses[i]=s[i].pot;
			for(int i=1;i<=q;++i){
				cin>>qs[i].b>>qs[i].y>>qs[i].t;
			}
			for(int i=1;i<=n;i++)st[0][0][i]=st[1][0][i]=sta[0][i]=s[i].a;
			for(int i=1;i<n;i++)stt[0][i]=s[i+1].pot-s[i].pot;
			for(int j=1;j<20;j++){
				for(int i=1;i+(1<<(j-1))<=n;i++){
					stt[j][i]=stt[j-1][i]+stt[j-1][i+(1<<(j-1))];
					sta[j][i]=sta[j-1][i]+sta[j-1][i+(1<<(j-1))];
				}
			}
			for(int j=1;j<20;j++){
				for(int i=1;i+(1<<(j-1))<=n;i++){
					st[0][j][i]=max(st[0][j-1][i],st[0][j-1][i+(1<<(j-1))]-s[i+(1<<(j-1))].a);
				}
				for(int i=n;i-(1<<(j-1))>0;i--){
					st[1][j][i]=max(st[1][j-1][i],st[1][j-1][i-(1<<(j-1))]-s[i-(1<<(j-1))].a);
				}
			}
			int nw,ny;LL nt;
			int z=0,fg=1;
			for(int i=1;i<=q;i++){
				nw=qs[i].b,ny=qs[i].y,nt=qs[i].t;
				int my=poses[lower_bound(poses+1,poses+n+1,ny)-poses],pol,por;
				pol=por=my;
				z=0,fg=1;
				if(ny>poses[n]){
					ans.emplace_back(nw);
					continue;
				}
				if(my-ny>nt){
					ans.emplace_back(nw);
					continue;
				}
				nt-=my-ny;
				while(nt>=0){
					int res1=mintime(my,nt),res2=minattack(my,nw,z);
					if(res1<res2){
						LL sum=nw+sumattack(my,res1-(z==0?por:pol)+1,z);
						ans.emplace_back(sum);
						fg=0;
						break;
					}else if(res1==res2){
						LL sum=nw+sumattack(my,res1-(z==0?por:pol),z);
						ans.emplace_back(sum);
						fg=0;
						break;
					}else{
						if(z==0){
							nw+=sumattack(por,res2-por,z);
							por=res2-1;
						}else{
							nw+=sumattack(pol,res2-pol,z);
							pol=res2+1;
						}
						z^=1;
						my=poses[res2];
					}
				}
				if(fg)ans.emplace_back(nw);
			}
			for(LL i:ans)cout<<i<<' ';
			cout<<'\n';
		}
	}
	return 0;
}

