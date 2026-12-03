#include<bits/stdc++.h>
using namespace std;
#define freeopen(A,B,C) freopen(A,B,C)
#define frepen(A,B,C) freopen(A,B,C)
#define int long long
inline int read(){
	int sum=0,f=1;
	char ch=getchar();
	while(!(ch>='0'&&ch<='9')){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		sum=(sum<<3)+(sum<<1)+ch-'0';
		ch=getchar();
	}
	return sum*f;
}
const int mod=1000000007;
int testid,T;
int n,p;
int a[5005];
int b[5005];
bool usedold[5005];
set<int>sus;
int qpow(int c,int x){
	int sum=1;
	while(x){
		if(x&1){
			(sum*=c)%=mod;
		}
		(c*=c)%=mod;
		x>>=1;
	}
	return sum;
}
int ans;
void dfs(int id){
	if(id>n){
		int flag=0,sum=0,wall=0,hs=0,tag=-1;
		for(int i=1;i<=n;++i){
			//cerr<<b[i]<<",,,";
			sum+=b[i];
			hs=hs*19993741+b[i];
			hs%=mod;
			if(usedold[i]){
				if(flag){
					flag=-1;
					break;
				}
				//cout<<"?flag"<<flag<<"\n";
				wall=max(wall,b[i]);
				if(b[i]!=i){
					wall=max(wall,i+1);
				}
				//cerr<<"wall?"<<wall<<"\n";
				continue;
			}
			
			if(b[i]>i){
				tag=-1;
				flag=max(flag,b[i]);
			}
			else if(b[i]<i&&b[i]!=tag){
				tag=-1;
				if(b[i]<flag||b[i]<wall){
					flag=-1;
					break;
				}
			}
			else if(b[i]==i)tag=i;
			if(flag==i)flag=0;
		}
		//cerr<<"\n";
		if(flag>=0&&sus.find(hs)==sus.end()){
			sus.insert(hs);
			/*
			cerr<<"Allow:";
			for(int i=1;i<=n;++i){
				cerr<<b[i]<<" ";
			}
			cerr<<"\n";
			*/
			(ans+=qpow(p,sum))%=mod;
		}
		return;
	}
	usedold[id]=true;
	b[id]=a[id];
	//if(id==3)cout<<b[id]<<"???\n";
	dfs(id+1);
	usedold[id]=false;
	for(int i=1;i<=n;++i){
		//if(a[id]==i)continue;
		b[id]=i;
		dfs(id+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	testid=read();
	T=read();
	while(T--){
		n=read();
		p=read();
		ans=0;
		for(int i=1;i<=n;++i){
			a[i]=read();
		}
		sus.clear();
		dfs(1);
		printf("%lld\n",ans);
	}
}
/*
found in [a,b] not allow to get (b,a)
except origin

Si le
bu hui zuo
Goodbye OI
That 's my story's end.
AAAAFFFFFOOOOO

Luogu uid 753204
*/
