#include<bits/stdc++.h>
using namespace std;
int c,T;
long long s(long long x,long long l,long long r){
	if(x!=0&&l%x!=0) l+=x-(l%x),r+=x-(r%x);
	long long l1=l,r1=r;
	while(1){
		if(r1%l1==0) return l1*(l/l1)*(r/l1);
		long long c=l1;
		l1=r1%l1,r1=c;
	} 
	return l*r;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> T;
	while(T--){
		long long a,b,c,ch,minn;
		cin >> a >> b;
		if(a>b) c=a,a=b,b=c;
		ch=b-a;
		bool ok=true;
		minn=s(0,a,b);
		for(int i=1;i*i<=ch;i++) if(ch%i==0) minn=min(s(i,a,b),minn),minn=min(minn,s(ch/i,a,b));
		cout << minn << '\n';
	}
	return 0;
}
