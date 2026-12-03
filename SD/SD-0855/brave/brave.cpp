#include<bits/stdc++.h>
using namespace std;
long long a[500010];
long long aa[500010];//Ç°×ººÍ 
long long x[500010];//×ø±ê
long long c[500010]; 
struct K{
	long long y,b;
	friend bool operator < (K p,K q){
		return p.b<q.b||(p.b==q.b&&p.y<q.y);
	}
};
multiset<K>s;
struct KK{
	long long y,b;
	friend bool operator < (KK p,KK q){
		return p.b<q.b||(p.b==q.b&&p.y>q.y);
	}
};
multiset<KK>ss;
struct N{
	long long b,y,r;
	int h,yh;
}q1[500010],q2[500010]; 
bool pai(N p,N q){
	return p.y>q.y;
}
bool pai1(N p,N q){
	return p.yh<q.yh;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int u,t;
	cin>>u>>t;
	while(t--){
		int n,q,qq=0;
		s.clear();
		ss.clear();
		cin>>n>>q;
		if(n<=2000){
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}	
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			int f=0;
			for(int i=1;i<=q;i++){
				f=0;
				cin>>q1[i].b>>q1[i].y>>q1[i].r;
				q1[i].yh=lower_bound(x+1,x+n+1,q1[i].y)-x;
				for(int j=q1[i].yh;j<=n;j++){
					if(q1[i].b>=a[j]&&x[j]-q1[i].y<=q1[i].r){
						q1[i].b+=a[j];
				//		a[j]=0;
				//		cout<<x[j]<<" ";
					}
					else{
						if(x[j]-q1[i].y<=q1[i].r&&q1[i].b<a[j]){
							q1[i].r-=x[j]-q1[i].y;
							f=j;
							break;
						}
						else break;
					}
				}
				if(f>0){
					for(int j=min(f-1,q1[i].yh-1);j>=1;j--){
						if(q1[i].b>=a[j]&&x[f]-x[j]<=q1[i].r){
							q1[i].b+=a[j];
						}
						else{
							break;
						}
					}
				}
				cout<<q1[i].b<<" ";
			}			
			cout<<"\n";
			continue;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
			aa[i]=aa[i-1]+a[i];
			a[i]-=aa[i-1];
		}	
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>q1[i].b>>q1[i].y>>q1[i].r;
			q1[i].h=i;
		}
		sort(q1+1,q1+q+1,pai);
		q1[0].yh=n+1;
		for(int i=1;i<=q;i++){
			q1[i].yh=upper_bound(x+1,x+n+1,q1[i].y)-x;
			for(int j=q1[i].yh;j<q1[i-1].yh;j++){
				s.insert({j,a[j]});
			//	cout<<a[j]<<" ";
			}
			int zy=upper_bound(x+1,x+n+1,q1[i].y+q1[i].r)-x-1;
			if(zy<q1[i].yh){
				c[i]=q1[i].b;
				continue;
			}
			K qwq;
			qwq.y=n+1;
			qwq.b=q1[i].b-aa[q1[i].yh-1];
			auto it=s.upper_bound(qwq);
			int zd;
			if(it==s.end()){
				zd=n+1;
			}
			else{
				zd=(*it).y;
			}
		//	zd=max(zd,q1[i].yh-1);
			if(zd-1>=zy){
				c[q1[i].h]=q1[i].b+aa[zy]-aa[q1[i].yh-1];
			}
			else{
				qq++;
				q2[qq].h=q1[i].h;
			//	cout<<q2[i].h<<" "<<zd<<" "<<q1[i].yh-1<<"\n";
				q2[qq].b=q1[i].b+aa[zd-1]-aa[q1[i].yh-1];
				q2[qq].r=q1[i].r-abs(q1[i].y-x[zd]);
				q2[qq].yh=zd;
				q2[qq].y=x[zd];
			}
		}
		if(qq>0){
			sort(q2+1,q2+qq+1,pai1);
			q2[0].yh=0;
			for(int i=1;i<=qq;i++){
			//	cout<<q2[i].h<<" "<<q2[i].b<<" "<<q2[i].r<<" "<<q2[i].yh<<"\n";
				for(int j=q2[i-1].yh+1;j<=q2[i].yh;j++){
					ss.insert({j,a[j]});
			//		cout<<a[j]<<" ";
				}
				int zy=lower_bound(x+1,x+n+1,q2[i].y-q2[i].r)-x;
				KK qwq;
				qwq.y=n+1;
				qwq.b=q2[i].b-aa[q2[i-1].yh];
				auto it=ss.upper_bound(qwq);
				int zd;
				if(it==ss.end()){
					zd=0;
				}
				else{
					zd=(*it).y;
				}
			//	zd=min(zd,q2[i].yh-1);
			//	cout<<q2[i].h<<" "<<zd<<" "<<aa[q2[i].yh-1]<<"\n";q2[i].b+-aa[max(zy-1,zd)]
				c[q2[i].h]=q2[i].b+aa[q2[i].yh-1]-aa[max(zy-1,zd)];
			}
		}
		for(int i=1;i<=q;i++){
			cout<<c[i]<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
