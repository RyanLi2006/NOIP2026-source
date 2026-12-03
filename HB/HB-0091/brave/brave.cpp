#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int C,T,n,q,f[N],site[N],a[N];
int b,xi,r,flag;
void dfs(int x,int t,int fx){
	if(fx==1){
		if(t+site[x+1]-site[x]<=r&&x<n){
			if(b>=a[x+1]){
				b+=a[x+1];
				dfs(x+1,t+site[x+1]-site[x],1);
			}
			else dfs(x+1,t+site[x+1]-site[x],0);
			if(flag) return ;
		}
		else{
			flag=1;
			return ;
		}
	}
	else if(fx==0){
		if(t+site[x]-site[x-1]<=r&&x>1){
			if(b>=a[x-1]){
				b+=a[x-1];
				dfs(x-1,t+site[x]-site[x-1],0);
			}
			else dfs(x-1,t+site[x]-site[x-1],1);
			if(flag) return ;
		}
		else{
			flag=1;
			return ;
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		scanf("%lld%lld",&n,&q);
		f[0]=0;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			f[i]=f[i-1]+a[i];
		}
		for(int i=1;i<=n;i++) scanf("%lld",&site[i]);
		while(q--){
			scanf("%lld%lld%lld",&b,&xi,&r);
			int j=xi;
			int xi=upper_bound(site+1,site+n+1,j)-site;
			if(xi>n||(a[xi]>b&&a[xi-1]>b)){
				printf("%lld ",b);
				continue;
			}
			int tim=site[xi]-j;
			flag=0;
			if(tim<=r){
				if(b>=a[xi]){
					b+=a[xi];
					dfs(xi,tim,1);
				} 
				else dfs(xi,tim,0);
			}
			printf("%lld ",b);
		}
		printf("\n");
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
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
*/

/*
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int C,T,n,q,f[N],site[N],a[N];
int b,xi,w,flag;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		scanf("%lld%lld",&n,&q);
		f[0]=0;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			f[i]=f[i-1]+a[i];
		}
		for(int i=1;i<=n;i++) scanf("%lld",&site[i]);
		while(q--){
			scanf("%lld%lld%lld",&b,&xi,&w);
			int j=xi,fx=1;
			int xi=upper_bound(site+1,site+n+1,j)-site;
			if(xi>site[n]){
				printf("%lld ",b);
				continue;
			}
			int tim=site[xi]-j;
			flag=0;
			if(tim<=w){
				if(b>=a[xi]){
					b+=a[xi];
					fx=1;
				} 
				else fx=0;
				w-=tim;
			}
			int l=xi,r=xi,sh;//l,r,b,w
			while(1){
				//cout<<fx<<endl;
				if(fx==1){
					sh=1;
					int tl=l;
					while(site[tl+sh]-site[tl]<=w&&tl+sh<=r) sh*=2;
					sh/=2;
					b+=f[tl+sh]-f[tl];
					w-=site[tl+sh]-site[tl];
					tl+=sh;
					//cout<<tl<<" "<<b<<" "<<w<<endl;
					//cout<<a[r+sh]<<" "<<b+f[r+sh-1]-f[r]<<endl;
					while(site[tl+sh]-site[tl]>w || tl+sh>r) sh/=2;
					//cout<<sh<<endl;
					b+=f[tl+sh]-f[tl];
					tl+=sh;
					w-=site[tl+sh]-site[tl];
					if(tl<r) break;
					
					if(a[n]<=b+f[n-1]-f[r]&&site[n]-site[r]<=w){
						cout<<tl<<" "<<b<<" "<<w<<endl;
						b+=f[n-1]-f[r];
						break;
					}
					sh=1;
					while(site[r+sh]-site[r]<=w&&a[r+sh]<=b+f[r+sh-1]-f[r]) sh*=2;
					sh/=2;
					b+=f[r+sh]-f[r];
					w-=site[r+sh]-site[r];
					r+=sh;
					//cout<<r<<" "<<b<<" "<<w<<endl;
					//cout<<a[r+sh]<<" "<<b+f[r+sh-1]-f[r]<<endl;
					while(a[r+sh]>b+f[r+sh-1]-f[r] || site[r+sh]-site[r]>w) sh/=2;
					//cout<<sh<<endl;
					b+=f[r+sh]-f[r];
					r+=sh;
					w-=site[r+sh]-site[r];
					fx=0;
					//cout<<endl<<r<<" "<<b<<endl;				
				}
				
				else if(fx==0){
					sh=1;
					int tr=r;
					while(site[tr]-site[tr-sh]<=w&&tr-sh>=l) sh*=2;
					sh/=2;
					b+=f[tr]-f[tr-sh];
					w-=site[tr]-site[tr-sh];
					tr-=sh;
					//cout<<tl<<" "<<b<<" "<<w<<endl;
					//cout<<a[r+sh]<<" "<<b+f[r+sh-1]-f[r]<<endl;
					while(site[tr]-site[tr-sh]>w || tr-sh<l) sh/=2;
					//cout<<sh<<endl;
					b+=f[tr]-f[tr-sh];
					w-=site[tr]-site[tr-sh];
					tr-=sh;
					if(tr>l) break;
					//cout<<tr<<" "<<b<<endl;
					
					if(a[1]<=b+f[l-1]-f[1]&&site[l]-site[1]<=w){
						b+=f[l-1]-f[1];
						break;
					}
					sh=1;
					while(site[l-sh]-site[l]<=w&&a[l-sh]<=b+f[l-1]-f[l-sh+1]) sh*=2;
					sh/=2;
					b+=f[l-1]-f[l-sh];
					w-=site[l]-site[l-sh];
					l-=sh;
					//cout<<r<<" "<<b<<" "<<w<<endl;
					//cout<<a[r+sh]<<" "<<b+f[r+sh-1]-f[r]<<endl;
					while(a[l-sh]>b+f[l-1]-f[l-sh+1]||site[l-sh]-site[l]>w) sh/=2;
					//cout<<sh<<endl;
					b+=f[l-1]-f[l-sh];
					w-=site[l]-site[l-sh];
					l-=sh;
					fx=1;
					//cout<<r<<" "<<b<<endl;				
				}
					
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
*/
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
*/
