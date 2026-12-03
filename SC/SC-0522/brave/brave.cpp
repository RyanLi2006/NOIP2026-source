#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q,a[500005],x[500005];
int read(){
	char ch=getchar();
	int flag=1,val=0;
	for(;ch>'9'||ch<'0';ch=getchar()){
		if(ch=='-'){flag=-1;}
	}
	for(;ch<='9'&&ch>='0';ch=getchar()){
		val=(val*10+ch-'0');
	}
	return val*flag;
}
void write(long long x){
	if(x<0){x=-x;putchar('-');}
	if(x>=10){write(x/10);}
	putchar('0'+x%10);
}
long long solve_alpha(long long ans,int pos,int r){
//	cerr<<endl;
	long long nowr=lower_bound(x+1,x+1+n,pos)-x,nowl=nowr-1,face=1,turn=0;
	for(int tim=0;tim<=r;){
//		cerr<<ans<<" "<<pos<<" "<<nowl<<" "<<nowr<<" "<<face<<" "<<tim<<"\n";
		int nxt_id=face?nowr:nowl;
		tim+=abs(x[nxt_id]-pos);pos=x[nxt_id];
		if(nowr>n&&face){break;}
		if(tim>r){break;}
		if(ans>=a[nxt_id]){
			ans+=a[nxt_id];
			if(face){++nowr;}else{--nowl;}turn=0;
		}else{
			face=!face;++turn;
//			cerr<<"Beta"<<endl;
		}
		if(turn>=2){
			break;
		}
	}
	return ans;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),t=read();
	for(++t;--t;){
		n=read(),q=read();
//		cerr<<n<<" "<<q<<endl;
		for(int i=1;i<=n;++i){a[i]=read();}
		for(int i=1;i<=n;++i){x[i]=read();}
		for(++q;--q;){
			int b=read(),y=read(),r=read();
			long long ans=0;
			if(c<=9){
				ans=solve_alpha(b,y,r);
			}
			write(ans);
			if(q^1){putchar(' ');}
		}
		putchar('\n');
	}
	return 0;
}