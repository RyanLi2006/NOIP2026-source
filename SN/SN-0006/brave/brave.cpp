#include<bits/stdc++.h>
#define endl '\n'
#define p 998244353
#define int long long
#define pair pair<int,int>
#define x first
#define y second
using namespace std;
inline void read(int &x){
	x=0;
	char y=getchar();
	int z=1;
	while(y<'0'||y>'9'){
		if(y=='-'){
			z=-1;
		}
		y=getchar();
	}
	while(y>='0'&&y<='9'){
		x=(x<<1)+(x<<3)+y-'0';
		y=getchar();
	}
	x*=z;
}
int id,t,n,q,s[500005][2],zh[500005][33][2],he[500005];
pair a[500005];
int qiu(int x,int y,int z,int w){
	if(z==1){
		z=y;
		if(a[w].y-a[x].y>z){
			return 0;
		}
		z-=(a[w].y-a[x].y);
		x=w;
		int l=x;
		for(int i=(1<<19);i!=0;i>>=1){
			if(l+i>n){
				continue;
			}
			if(a[l+i].y-a[x].y<=z){
				l+=i;
			}
		}
		return he[l]-he[x];
	}
	z=y;
	if(a[x].y-a[w].y>z){
		return 0;
	}
	z-=(a[x].y-a[w].y);
	x=w;
	int l=x;
	for(int i=(1<<19);i!=0;i>>=1){
		if(l-i<1){
			continue;
		}
		if(a[x].y-a[l-i].y<=z){
			l-=i;
		}
	}
	return he[x-1]-he[l-1];
}
void co(int x,int y){
	if(x!=y){
		cout<<' ';
	}
}
void sol(){
	read(n);
	read(q);
	a[0].x=(int)1e18;
	a[0].y=(int)-1e18;
	for(int i=1;i<=n;i++){
		read(a[i].x);
	}
	for(int i=1;i<=n;i++){
		read(a[i].y);
		s[i][0]=s[i][1]=0;
		he[i]=he[i-1]+a[i].x;		 
	}
	s[0][0]=s[0][1]=s[n+1][0]=s[n+1][1]=0;
	set<pair> d;
	for(int i=1;i<=n;i++){
		s[i][0]=1;
		zh[i][1][0]=i;
		for(int j=1;j<=s[i-1][0];j++){
			int u=zh[i-1][j][0];
			if(he[i]-he[u]<a[u].x){
				s[i][0]++;
				zh[i][s[i][0]][0]=u;
			}
		}
	}
	for(int i=n;i>=1;i--){
		s[i][1]=1;
		zh[i][1][1]=i;
		for(int j=1;j<=s[i+1][1];j++){
			int u=zh[i+1][j][1];
			if(he[u-1]-he[i-1]<a[u].x){
				s[i][1]++;
				zh[i][s[i][1]][1]=u;
			}
		}
	}
	for(int i=1;i<=n;i++){
		d.insert({a[i].y,i});
	}
	d.insert({(int)1e18,n+1});
	for(int i=1;i<=q;i++){
		int x,y,z;
		read(x);
		read(y);
		read(z);
		pair w=(*d.lower_bound({y,0}));
		//cout<<w.y<<' '<<w.x-y<<endl; 
		if(w.x-y>z){
			cout<<x;
			co(i,q);
			continue;
		}
		z-=(w.x-y);
		y=w.y;
		int l=0,r=0,u=1,now=y;
		if(x>=a[y].x){
			x+=a[y].x;
			l=1;
			r=1;
		}
		else{
			if(a[y].y-a[y-1].y>z){
				cout<<x;
				co(i,q);
				continue;
			}
			z-=(a[y].y-a[y-1].y);
			y--;
			if(x>=a[y].x){
				x+=a[y].x;
				l=1;
				r=1;
				u=0;
				now=y;
			}
			else{
				cout<<x;
				co(i,q);
				continue;
			}
		}
		int uu=now,vv=now;
		//cout<<x<<"????"<<y<<" "<<z<<" "<<u<<' '<<l<<' '<<s[y][0]<<endl; 
		int o=0;
		while(true){
			//cout<<l<<" "<<r<<" "<<now<<" "<<u<<" "<<x<<" "<<o<<" "<<uu<<' '<<vv<<endl;
			if(o>=3){
				break;
			}
			if(u==1){
				int wc=zh[y][r][1];
				if(a[wc].y-a[now].y>z){
					break;
				}
				z-=(a[wc].y-a[now].y);
				now=wc;
				if(r==s[y][1]){
					x+=qiu(now,z,1,vv);
					break;
				}
				if(a[zh[y][r+1][1]].y-a[now].y>z){
					x+=qiu(now,z,1,vv);
					break;
				}
				z-=(a[zh[y][r+1][1]].y-a[now].y);
				x+=he[zh[y][r+1][1]-1]-he[vv];
				now=zh[y][r+1][1];
				if(x>=a[zh[y][r+1][1]].x){
					x+=a[zh[y][r+1][1]].x;
					r++;
					o=0;
					vv=zh[y][r][1];
				}
				else{
					u=0;
					o++;
					vv=zh[y][r+1][1]-1;
				}
			}
			else{
				int wc=zh[y][l][0];
				if(a[now].y-a[wc].y>z){
					break;
				}
				z-=(a[now].y-a[wc].y);
				now=wc;
				if(l==s[y][0]){
					x+=qiu(now,z,0,uu);
					break;
				}
				if(a[now].y-a[zh[y][l+1][0]].y>z){
					x+=qiu(now,z,0,uu);
					break;
				}
				z-=(a[now].y-a[zh[y][l+1][0]].y);
				x+=he[uu-1]-he[zh[y][l+1][0]];
				now=zh[y][l+1][0];
				//cout<<now<<"?????"<<x<<endl;
				if(x>=a[zh[y][l+1][0]].x){
					x+=a[zh[y][l+1][0]].x;
					l++;
					o=0;
					uu=zh[y][l][0];
				}
				else{
					u=1;
					o++;
					uu=zh[y][l+1][0]+1;
				}				
			}
		}
		cout<<x;
		co(i,q);
	}
	cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(id);
	read(t);
	for(int i=1;i<=t;i++){
		sol();
	}
}
