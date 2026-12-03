#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+7;
#define int long long

void innput(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
}

inline ll read(){
	ll w=1,t=0;
	
	char c=getchar();
	
	while(c<'0'||c>'9'){
		if(c=='-')w=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		t=10*t+c-'0';
		c=getchar();
	}
	return w*t;
}

int c,t;
int n,q;
int y;
ll limi,b;
ll a[N];
int x[N];
ll ans[N];

int res;
int find(int tar,int l,int r){
	if(l>r) {
		return res;
	}
	
	int mid=l+r>>1;
	if(x[mid]==tar){
		return mid;
	}else if(x[mid]>tar){
		res=mid;
		return find(tar,l,mid-1);
	}else{
		return find(tar,mid+1,r);
	}
}

signed main(){
	
	innput();
	
	c=read();t=read();
	
	while(t--){
		n=read();q=read();
		for(int i=1;i<=n;i++){
			a[i]=read(); 
		}
		for(int i=1;i<=n;i++){
			x[i]=read();
		}
		
		for(int rp=1;rp<=q;rp++){
			b=read();y=read();limi=read();
			
			res=n+1;
			int idx=find(y,1,n);
			int l=idx-1,r=idx;
			int tim=0;
			
//			printf("l=%d r=%d\n",l,r);
			
			int forwa=1;
			
			
			while(tim<=limi){
				if(forwa==1){
					if(r>n)break;
					tim+=x[r]-y;
					if(tim>limi)break;
					y=x[r];
					if(a[r]<=b){
						
						b+=a[r];
						r++;
						if(r>n)break;
					}else{
						
						if(b<a[l])break;
						forwa=0;
					}
				}else{
					if(l<1)break;
					tim+=y-x[l];
					if(tim>limi)break;
					y=x[l];
					if(a[l]<=b){
						b+=a[l];
						l--;
						if(l<1)break;
					}else{
						if(b<a[r])break;
						forwa=1;
					}
				}
			}
			
			ans[rp]=b;
			
		}
		for(int i=1;i<q;i++){
			printf("%lld ",ans[i]);
		}
		printf("%lld\n",ans[q]);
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


*/
