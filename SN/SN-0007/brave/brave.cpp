////SN-0007 房子煊 西安市铁一中国际合作学校 
#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=5e5+10;
int a[N],x[N],s[N],n,q;
int pl[N],pr[N],cl,cr;
struct node{
	int b,y,r,id;
}g[N];
bool cmp(node a,node b){
	return a.b<b.b;
}
int ans[N];
set<pair<int,int> >s1,s2;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cid,T;cin>>cid>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
		for(int i=1;i<=q;i++)cin>>g[i].y>>g[i].b>>g[i].r,g[i].id=i;
		sort(g+1,g+q+1,cmp);
		s1.clear(),s2.clear();int top=0;
		for(int i=1;i<=n;i++)s2.insert({s[i-1]-a[i],i});
		for(int i=1;i<=q;i++){
			int b=g[i].b,y=g[i].y,r=g[i].r;
			int pos=0;
			for(int i=(1<<19);i;i>>=1)
			if(pos+i<=n&&x[pos+i]<=b)pos+=i;
			while(top<pos){
				++top;
				s2.erase({s[top-1]-a[top],top});
				s1.insert({s[top]+a[top],top});
			}
			cl=cr=0;
			auto it=s2.begin();
			while(it!=s2.end()&&(*it).first<s[pos]){
				pr[++cr]=(*it).second;
				it=next(it);
			}
			if(pos>0){
				it=prev(s1.end());
				while((*it).first>s[pos]){
					pl[++cl]=(*it).second;
					if(it==s1.begin())break;
					it=prev(it);
				}
			}
			sort(pr+1,pr+cr+1);
			sort(pl+1,pl+cl+1);
			reverse(pl+1,pl+cl+1);
			int nl=0,nr=0,fx=0;
			while(r>0){
				if(!fx){
					if(nr==cr)break;
					if(abs(x[pr[nr+1]]-b)>r)break;
					r-=abs(x[pr[nr+1]]-b);
					b=x[pr[nr+1]];
					if(a[pr[nr+1]]<=y){
						++nr;
						if(nr==cr||abs(x[pr[nr+1]]-b)>r){
							int t=pr[nr];
							for(int i=(1<<19);i;i>>=1)
							if(t+i<=n&&abs(x[t+i]-b)<=r)t+=i;
							y+=s[t]-s[pr[nr]-1];
							break;
						}
						else{
							y+=s[pr[nr+1]-1]-s[pr[nr]-1];
							r-=abs(b-x[pr[nr+1]]);
							b=x[pr[nr+1]];
						}
					}
					else{
						if(nl==cl&&pos>0)assert(0);
						if(nl==cl||a[pl[nl+1]]>y||abs(x[pl[nl+1]]-b)>r)break;
						fx=1;
					}
				}
				else{
					if(nl==cl)break;
					if(abs(x[pl[nl+1]]-b)>r)break;
					r-=abs(x[pl[nl+1]]-b);
					b=x[pl[nl+1]];
					if(a[pl[nl+1]]<=y){
						++nl;
						if(nl==cl||abs(x[pl[nl+1]]-b)>r){
							int t=pl[nl];
							for(int i=(1<<19);i;i>>=1)
							if(t-i>=1&&abs(x[t-i]-b)<=r)t-=i;
							y+=s[pl[nl]]-s[t-1];
							break;
						}
						else{
							y+=s[pl[nl]]-s[pl[nl+1]];
							r-=abs(b-x[pl[nl+1]]);
							b=x[pl[nl+1]];
						}
					}
					else{
						if(nr==cr||a[pr[nr+1]]>y||abs(x[pr[nr+1]]-b)>r)break;
						fx=0;
					}
				}
			}
			ans[g[i].id]=y;
		}
		for(int i=1;i<=q;i++)cout<<ans[i]<<" ";
		cout<<'\n';
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 6 100
*/
