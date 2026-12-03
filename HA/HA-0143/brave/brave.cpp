#include<bits/stdc++.h>
const long long maxn=2e9+10;
using namespace std;
int c,t;
struct node{
	long long a,x;
}mon[100010];
bool cmp(node u,node v){
	return u.x<v.x;
}
//long long L,R;
map<int,long long> mp1;
map<long long,int> mp2;//mp1:d->mon;mp2:mon->d
//unsigned long long sum[100010];
long long d[100010];
void init(){
	mp1.clear();
	mp2.clear();
	for(int i=0;i<100010;i++){
		mon[i].a=mon[i].x=0;
	}
	//memset(sum,0,sizeof(sum));
	memset(d,0,sizeof(d));
}
long long findx(long long k,int &n){
	long long l=1,r=n,mid;
	while(l<=r){
		mid=(l+r)/2;
		if(mp2[mid]<=k){
			l=mid+1;
		}else{
			r=mid;
		}
	}
	return mid;
}
long long gett(long long &ans,int &pos,int time,long long &r,int &n){
	int f=1;
	while(r){
		if(d[pos+1]<ans){
			if(time==1){
				if(mon[mp1[pos]+1].a<=ans){
					if(r+mp1[pos]-mon[mp1[pos]+1].x<0){
						return ans;
					}
					time=0;
					pos++;
					ans+=mon[mp1[pos]+1].a;
					r-=mon[mp1[pos]+1].x-mp1[pos];
				}else{
					if(mon[mp1[pos]].a<=ans){
						if(r-(mp1[pos]-mon[mp1[pos]+1].x)<0){
							return ans;
						}
						ans+=mon[mp1[pos]].a;
						f=-1;
						time=0;
						pos--;
						r-=mp1[pos]-mon[mp1[pos]+1].x;
					}else{
						return ans;
					}
				}
			}else{
				if(f==1){
					for(int i=pos+1;i<=n;i++){
						if(d[i]<=ans){
							if(r-mon[mp1[i]].x+pos<0){
								return ans;
							}
							ans+=mon[mp1[i]].a;
							r-=mon[mp1[i]].x-pos;
							pos=i;
						}
						if(i==n) return ans;
					}
				}else{
					for(int i=pos-1;i>=0;i--){
						if(d[i]<=ans){
							if(r+mon[mp1[i]].x-pos<0){
								return ans;
							}
							ans+=mon[mp1[i]].a;
							r-=-mon[mp1[i]].x+pos;
							pos=i;
						}
						if(i==0) return ans;
					}
				}
			}
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		init();
		int n,q;
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;i++){
			int aa;
			scanf("%d",&aa);
			mon[i].a=aa;
		}
		for(int i=1;i<=n;i++){
			int xx;
			scanf("%d",&xx);
			mon[i].x=xx;
		}
		sort(mon+1,mon+n+1,cmp);
		for(int i=1;i<=n;i++){
			d[i]=mon[i].a-mon[i-1].a;
			//sum[i]=mon[i].a+sum[i-1];
			mp1[i]=mon[i].x;
			mp2[mon[i].x]=i;
		}
		while(q--){
			long long b,r,y;
			scanf("%lld %lld %lld",&b,&y,&r);
			int pos=mp2[findx(y,n)];
			long long ans=b;
			cout<<gett(ans,pos,1,r,n)<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
