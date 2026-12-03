#include<bits/stdc++.h>
#define ll long long
using namespace std;
constexpr int Maxn=5e5+5,MaxN=2e3+5;
struct fun{
	int x,v;
};
int id,T,n,q,l,r,Mid,Nxt[Maxn],Pre[Maxn],MAX;
ll s[Maxn],Ans[Maxn],x1,x2,x3;
fun c[Maxn];
ll dfs(int x,ll v,bool flag,ll t){
	int l,r,Mid;
	while(x!=0&&x!=n+1&&t>=0){
		if(flag){
			if(v>=MAX){
				if(c[n].x-c[x].x<=t)return v+s[n]-s[x-1];
				l=x;
				r=n;
				while(l<=r){
					Mid=(l+r)/2;
					if(c[Mid].x-c[x].x>t)r=Mid-1;
					else l=Mid+1;
				}
				l--;
				return v+s[l]-s[x-1];
			}
			if(v<c[x].v){
				if(Pre[x]==0||c[Pre[x]].v>v)return v;
				else{
					flag=0;
					t-=c[x].x-c[Pre[x]].x;
					x=Pre[x];
				}
				continue;
			}
			Nxt[Pre[x]]=Nxt[x];
			Pre[Nxt[x]]=Pre[x];
			t-=c[Nxt[x]].x-c[x].x;
			v+=c[x].v;
			x=Nxt[x];
		}
		else{
			if(v>=MAX){
				if(c[x].x-c[1].x<=t)return v+s[x];
				l=1;
				r=x;
				while(l<=r){
					Mid=(l+r)/2;
					if(c[x].x-c[Mid].x>t)l=Mid+1;
					else r=Mid-1;
				}
				r++;
				return v+s[x]-s[r-1];
			}
			if(v<c[x].v){
				if(Nxt[x]==n+1||c[Nxt[x]].v>v)return v;
				else{
					flag=1;
					t-=c[Nxt[x]].x-c[x].x;
					x=Nxt[x];
				}
				continue;
			}
			Nxt[Pre[x]]=Nxt[x];
			Pre[Nxt[x]]=Pre[x];
			t-=c[x].x-c[Pre[x]].x;
			v+=c[x].v;
			x=Pre[x];
		}
	}
	return v;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>id>>T;
	while(T--){
		cin>>n>>q;
		MAX=0;
		for(int i=1; i<=n; i++){
			cin>>c[i].v;
			MAX=max(MAX,c[i].v);
			s[i]=s[i-1]+c[i].v;
			Ans[i]=max(c[i].v-s[i-1],Ans[i-1]);
		}
		for(int i=1; i<=n; i++){
			cin>>c[i].x;
		}
		if(id<=25){
			for(int i=1; i<=q; i++){
				cin>>x1>>x2>>x3;
				if(x2<c[1].x){
					l=1;
					r=n;
					while(l<=r){
						Mid=(l+r)/2;
						if(x1>=Ans[Mid]&&(c[Mid].x-x2)<=x3)l=Mid+1;
						else r=Mid-1;
					}
					l--;
					cout<<s[l]+x1;
					if(i!=q)cout<<' ';
					continue;
				}
				l=1;
				r=n;
				while(l<=r){
					Mid=(l+r)/2;
					if(c[Mid].x>=x2)r=Mid-1;
					else l=Mid+1;
				}
				r++;
				if(r==n+1)cout<<x1;
				else{
					for(int i=1; i<=n; i++){
						Pre[i]=i-1;
						Nxt[i]=i+1;
					}
					cout<<dfs(r,x1,1,x3-(c[r].x-x2));
				}
				if(i!=q)cout<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}
/*
longlong

Æ´°ü 
*/
