#include <bits/stdc++.h>
using namespace std;


const long long N=500005;
long long a[N],b[N],y[N],r[N],x[N];
long long n,q;
inline long long read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			f=-f; 
		}
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
inline void write(long long u){
	if(u<0){
		putchar('-');
		u=-u;
	}
	if(u>=10){
		write(u/10);
	}
	putchar(u%10+'0');
	return; 
}
void rd(){
	n=read();
	q=read();
	for(long long i=1;i<=n;i++){
		a[i]=read();
	}
	for(long long i=1;i<=n;i++){
		x[i]=read();
	}
	for(long long i=1;i<=q;i++){
		b[i]=read();y[i]=read();r[i]=read();
	}
}
void A(){
	rd();
	for(int i=1;i<=q;i++){
		int t=lower_bound(x+1,x+n+1,y[i])-x,ans=b[i];
	//	cout<<"t="<<t<<endl;
		int rr=r[i],zt=1,pos=y[i],tim=0;
	//	cout<<"po"<<pos<<endl;
		int z[2]={t-1,t};//已完成的区间 （） 
		while(tim<=rr&&z[zt]<=n&&z[zt]>0){
			//走到z[zt]
			tim+=abs(x[z[zt]]-pos);
		//	cout<<"tim="<<tim<<" "<<x[z[zt]]<<endl;
			pos=x[z[zt]];
		//	cout<<"pos="<<pos<<endl;
			if(tim>rr){
				break;
			}
		//	cout<<"a[z[zt]]="<<a[z[zt]]<<"ans[i]="<<ans<<endl; 
			if(ans>=a[z[zt]]){
		//		cout<<"打败"<<z[zt]<<endl; 
				ans+=a[z[zt]];
				if(zt==1){
					z[zt]++; 
				} else {
					z[zt]--;
				}
			} else {
			//	cout<<"false"<<endl;
				zt=1-zt;
				
			}
		}
		write(ans);
		putchar(' ');
	//	cout<<ans<<" ";//<<endl<<endl;
	}
	putchar('\n');
//	cout<<endl;
}
void C(){
	rd();
	for(long long tt=1;tt<=q;tt++){
		long long t=0;//time
		long long st=y[tt];
		
		for(long long i=1;i<=n&&t<=r[tt];i++){
			t+=x[i]-st;
		//	cout<<"t="<<t<<" st="<<st<<endl;
			st=x[i];
			if(t>r[tt]){
				break;
			}
			if(b[tt]>=a[i]){
	//			cout<<"打赢"<<i<<endl; 
				b[tt]+=a[i];
			} else {
		//		cout<<"打输"<<i<<endl;
				break;
			}
		}
		write(b[tt]);
		putchar(' ');
	//	system("pause");
	}
	putchar('\n');
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t;
	c=read();
	t=read();
	if(c==1||c==2||c==4||c==5||c==6){
		while(t--){
			A();
		}
	} else if(c==15||c==16||c==17){
		while(t--){
			C();
		}
	} else {
		while(t--){
			A();
		}
	}
	return 0;
}
/*
15 1
4 4
2 4 6 8
2 4 6 8

2 1 999
1 1 99
2 1 3
1 1 1
*/
