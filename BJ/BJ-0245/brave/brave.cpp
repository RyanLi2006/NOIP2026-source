#include<bits/stdc++.h>
#define N 1000005
#define fi first
#define sc second
#define pii pair<int,int>
#define int long long
using namespace std;
int C,T,n,q,a[N],xx[N],b,r,tim,tim1;
int sum_a[N],sum_tim[N],a1[N],pos1,pos2;
bool turned,dir;
set<pii>x;
pii y;
set<pii>::iterator nxt;
int read(){
	bool f=0;
	char x;
	int ret=0;
	x=getchar();
	while(x<'0'||x>'9'){
		if(x=='-')f=1;
		x=getchar();
	}
	while(x>='0'&&x<='9'){
		ret=(ret*10)+(x-'0');
		x=getchar();
	}
	if(f)ret*=-1;
	return ret;
}
void write(int x){
	if(x<0){putchar('-');x*=-1;}
	if(x<10)putchar(x+'0');
	else{
		write(x/10);
		putchar((x%10)+'0');
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read();T=read();
	while(T--){
		n=read();q=read();
		x.clear();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		for(int i=1;i<=n;i++){
			xx[i]=read();
		}
		if(C>=15&&C<=17){
			sum_a[0]=sum_tim[0]=0;sum_tim[1]=0;
			for(int i=1;i<=n;i++){
				sum_a[i]=sum_a[i-1]+a[i];
				a1[i]=a[i]-sum_a[i-1];a1[i]=max(a1[i],a1[i-1]);
//				cout<<a1[i]<<' ';
				if(i>1)sum_tim[i]=sum_tim[i-1]+abs(xx[i]-xx[i-1]);
			}
//			cout<<'\n';
			for(int Q=1;Q<=q;Q++){
				b=read();y.fi=read();r=read();y.sc=0;
				pos1=upper_bound(sum_tim+1,sum_tim+n+1,r-abs(xx[1]-y.fi))-sum_tim-1;
				pos2=upper_bound(a1+1,a1+n+1,b)-a1-1;
//				cout<<pos1<<' '<<pos2<<endl;
				b+=sum_a[min(pos1,pos2)];
				write(b);putchar(' ');
			}
			putchar('\n');
			continue;
		}
		x.insert(make_pair(-1e18,-1));x.insert(make_pair(1e18,-1));
		for(int Q=1;Q<=q;Q++){
			for(int i=1;i<=n;i++){
				x.insert(make_pair(xx[i],a[i]));
			}
			b=read();y.fi=read();r=read();y.sc=0;
			dir=0;//0->,1<-
			tim=0;
			turned=0;
			while(1){
				nxt=x.lower_bound(y);
				if(dir)nxt--;
				if(turned&&!dir)nxt++;
				if(nxt->sc==(-1)){/*cout<<"type 1\n";*/break;}
				tim1=tim+(abs(nxt->fi-y.fi));
				if(tim1>r){/*cout<<"type 2 \n";*/break;}
				tim=tim1;y.fi=nxt->fi;
				if(nxt->sc<=b){
					b+=nxt->sc;
					x.erase(nxt);
					turned=0;
				}
				else{
					dir=(!dir);
					if(turned){/*cout<<"type 3\n";*/break;}
					turned=1;
				}
//				cout<<y.fi<<' '<<b<<' '<<dir<<' '<<turned<<' '<<tim<<'\n';
			}
			write(b);putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
