//#include<bits/stdc++.h>
//using namespace std;
//typedef long long ll;
//mt19937 rnd(time(0));
//struct FHQ{
//	struct node{
//		int prio,nd,mxn,ls,rs,fa;
//		ll key;
//	};
//	int (*func)(int,int);
//	int root=0;
//	vector<node> vec;
//	unordered_map<int,int>mp;
//	int cnt=0;
//	FHQ(int (*f)(int,int)){
//		func=f;
//		vec.push_back({0,0,-func(-999999,999999),0,0,0});
//	}
//	void push_up(int id){
//		vec[id].mxn=func(vec[vec[id].ls].mxn,func(vec[vec[id].rs].mxn,vec[id].nd));
//	}
//	void split(int id,int key,int &a,int &b){
//		if(!id){
//			a=0;
//			b=0;
//			return;
//		}
//		if(vec[id].key>=key){
//			a=id;
//			split(vec[id].ls,key,vec[id].ls,b);
//			vec[vec[id].ls].fa=id;
//		}else{
//			b=id;
//			split(vec[id].rs,key,a,vec[id].rs);
//			vec[vec[id].rs].fa=id;
//		}
//	}
//	int merge(int a,int b){
//		if(!a||!b) return a?a:b;
//		if(vec[a].prio>vec[b].prio){
//			vec[a].rs=merge(vec[a].rs,b);
//			vec[vec[a].rs].fa=a;
//			push_up(a);
//			return a;
//		}else{
//			vec[b].ls=merge(a,vec[b].ls);
//			vec[vec[b].ls].fa=b;
//			push_up(b);
//			return b;
//		}
//	}
//	void insert(int nd,int key){
//		int a,b;
//		split(root,key,a,b);
//		vec.push_back({(int)rnd(),nd,nd,0,0,0,key});
//		root=merge(merge(a,++cnt),b);
//		mp[nd]=cnt;
//	}
//	void erase(int nd){
//		merge(merge(vec[mp[nd]].ls,vec[mp[nd]].rs),vec[mp[nd]].fa);
//	}
//	int query(int id,int key){
//		if(!id)
//			return -func(-999999,999999);
//		if(vec[id].key<=key)
//			return query(vec[id].rs,key);
//		else
//			return func(query(vec[id].ls,key),func(vec[vec[id].rs].mxn,vec[id].nd));
//		
//	}
//};
//int c,t;
//ll ans[500005];
//int n,q;
//int a[500005];
//int pfs[500005],sfs[500005];
//int x[500005];
//tuple<int,int,ll,int>opt[500005];
//int main(){
////	freopen("brave.in","r",stdin);
////	freopen("brave.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);cout.tie(0);
//	cin>>c>>t;
//	while(t--){
//		cin>>n>>q;
//		for(int i=1;i<=n;i++){
//			cin>>a[i];
//			pfs[i]=pfs[i-1]+a[i];
//		}
//		sfs[n+1]=0;
//		for(int i=n;i>=1;i--)
//			sfs[i]=sfs[i+1]+a[i];
//		for(int i=1;i<=n;i++){
//			cin>>x[i];
//		}
//		for(int i=1;i<=q;i++){
//			cin>>get<1>(opt[i])>>get<0>(opt[i])>>get<2>(opt[i]);
//			get<3>(opt[i])=i;
//		}
//		sort(opt+1,opt+q+1);
//		int p=upper_bound(x+1,x+n+1,get<0>(opt[1]))-x-1;
//		FHQ lt([](int a,int b){return a>b?a:b;}),rt([](int a,int b){return a<b?a:b;});
//		for(int i=1;i<=p;i++)
//			lt.insert(i,a[i]-sfs[i+1]);
//		for(int i=p+1;i<=n;i++)
//			rt.insert(i,a[i]-pfs[i-1]);
//		for(int i=1;i<=q;i++){
//			p=upper_bound(x+1,x+n+1,get<0>(opt[1]))-x-1;
//			int l=p+1,r=p;
//			bool pos=true;
//			ll tm=get<2>(opt[i]);
//			while(tm){
//				if(pos){
//					int k=rt.query(rt.root,get<1>(opt[i])-pfs[p]+sfs[l]-sfs[p+1]);
//					if(abs(k)==999999){
//						if(x[n]-x[l]<=tm){
//							ans[get<3>(opt[i])]=get<1>(opt[i])+pfs[n]-pfs[l-1];
//							break;
//						}else{
//							int ed;
//						}
//					}
//				}
//			}
//		}
//	}
//	return 0;
//}
//da le yi ge duo xiao shi hai mei da wan , lai bu ji le,zui hou 33 minutes,han lei zhu shi
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
int n,q;
int a[500005],x[500005];
ll work(int b,int y,ll ti){
	int r=lower_bound(x+1,x+n+1,y)-x;
	int l=r-1;
	int fail=0;
	bool pos=true;
	ll ans=b;
	while(ti){
		if(pos){
			if(a[r]<=ans){
				if(x[r]-y<=ti){
					ans+=a[r];
					r++;
					if(r>n)return ans;
				}
				ti-=x[r]-y;
				y=x[r];
				ti=max(ti,0LL);
				fail=0;
			}else{
				ti-=x[r]-y;
				y=x[l];
				ti=max(ti,0LL);
				pos=!pos;
				fail++;
			}
		}
		else{
			if(a[l]<=ans){
				if(y-a[l]<=ti){
					ans+=a[l];
					l--;
					if(l<1)return ans;
				}
				ti-=y-a[l];
				y=x[l];
				ti=max(ti,0LL);
				fail=0;
			}else{
				ti-=y-a[l];
				y=x[l];
				ti=max(ti,0LL);
				pos=!pos;
				fail++;
			}
		}
		if(fail>=3)
			return ans;
	}
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=1;i<=q;i++){
			int b,y;
			ll r;
			cin>>b>>y>>r;
			cout<<work(b,y,r);
			if(i!=q)cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}