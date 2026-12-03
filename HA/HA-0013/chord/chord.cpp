#include<bits/stdc++.h>
using namespace std;
const int N=200505;
long long p[N],np[N],pnt;

void pre(int x){
	np[1]=1;
	for(int i=2;i<=x;i++){
		if(!np[i]) p[++pnt]=i;
		for(int j=1;j<=pnt && i*p[j]<=x;j++){
			np[i*p[j]]=1;
			if(i%p[j]==0)  break;
		}
	} 
}

long long slv(long long x,long long y){
	long long gc=__gcd(x,y);
	if(gc>1)  return gc*slv(x/gc,y/gc);
	if(y==1 || x-y==1) return x*y;
	long long del=x-y;
	for(int i=1;i<=pnt;i++){
		if(del<y)  break;
		while(del>y && del%p[i]==0 && del!=p[i]) del=del/p[i];
	}
	long long tmp=(del-(y%del));
	x+=tmp,y+=tmp;
//	cout<<x<<" "<<y<<" "<<del<<endl;
	x=x/del,y=y/del;
	long long re=slv(x,y);
	return re*del;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    int c,tt;
    cin>>c>>tt;
    if(c>=1 && c<=9)  pre(1000);
    else pre(100000);
    while(tt--){
    	long long x,y,ans;
    	cin>>x>>y;
    	if(x<y)  swap(x,y);
    	ans=slv(x,y);
    	cout<<ans<<endl;
	}
	return 0;
} 

/*
fc chord.out chord1.ans /n
*/
