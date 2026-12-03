#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
const int N=5e5+10;
int read(){
	int sum=0;
	int f=1;
	char c=getchar();
	while(c<48||c>57){
		if(c=='-')f=-1;
		c=getchar();
	}while(c>=48 && c<=57){
		sum=(sum<<1)+(sum<<3)+c-48;
		c=getchar();
	}return sum*f;
}
void write(int x){
	if(x>9)write(x/10);
	putchar(x%10+48);
}

int cwert,T;
int n,q;
int a[N],x[N];
int b,y,r;
bool bl[N];
signed main(){
	//ios::sync_with_stdio(0);
	//cin.tie(0);
	//cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//cin>>cwert>>T;
	cwert=read();
	T=read();
	while(T--){
		//cin>>n>>q;
		n=read();
		q=read();
		for(int i=1;i<=n;i++){
			//cin>>a[i];
			a[i]=read();
		}for(int i=1;i<=n;i++){
			//cin>>x[i];
			x[i]=read();
		}x[0]=-INF;
		x[n+1]=INF;
		while(q--){
			//cin>>b>>y>>r;
			b=read();
			y=read();
			r=read();
			int fe=1;
			int k=1;
			if(cwert!=15 && cwert!=16 && cwert!=17)k=lower_bound(x+1,x+n+1,y)-x-1;
			bool fg=1;
			memset(bl,0,n+1);
			while(1){
				//if(k==n && ~fe)break;
				//if(k==1 && fe-1)break;
				k+=fe;
				r-=abs(x[k]-y);
				if(r<0)break;
				y=x[k];
				if(b>=a[k]){
					if(!bl[k]){
						b+=a[k];
						bl[k]=1;
						fg=1;
					}
				}else{
					fe=-fe;
					if(!fg || cwert==15 || cwert==16 || cwert==17)break;
					fg=0;
				}
			}//cout<<b<<' ';
			write(b);
			putchar(' ');
		}//cout<<'\n';
		putchar('\n');
	}
	
	
	
	
	
	
	
	
	
	return 0;
}


