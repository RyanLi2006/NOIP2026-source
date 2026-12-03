#include<bits/stdc++.h>
#define int long long
using namespace std;

int c,t;
int a,b;

int in(){
	int t=0,k=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') k=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		t=(t<<3)+(t<<1)+(c^48);
		c=getchar();
	}
	return k*t;
}

void out(int x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x^48);
	else out(x/10),putchar(x%10^48);
}

int gcd(int x,int y){
	if(!y) return x;
	return gcd(y,x%y);
}

void solve(int a,int b){
	if(a==b){
		out(a),putchar('\n');
		return;
	}
	if(a%b==0){
		out(a),putchar('\n');
		return;
	}
	if(b%a==0){
		out(b),putchar('\n');
		return;
	}
	if(a<b) swap(a,b);
	int k=a-b+1;
//	cout<<"???"<<k<<endl;
//	if(k<=20005){
		int curans=a*b/gcd(a,b);
		k=min(k,20005ll);
		for(int i=0;i<=k;i++){
//			cout<<i<<" : "<<(a+i)*(b+i)/gcd(a+i,b+i)<<endl;
			curans=min(curans,(a+i)*(b+i)/gcd(a+i,b+i));
//			if((a+i)*(b+i)/gcd(a+i,b+i)==1200000) cout<<"!!!"<<i<<endl;
		}
//		out(curans),putchar('\n');
//	}
//	else{
		int l=1,r=1000000001;
		int c=l;
		while(l<r){
			int mid=(l+r)>>1;
//			cout<<l<<" "<<r<<" : "<<mid*b<<"?"<<(mid-1)*a<<endl;
			if(mid*b<=(mid-1)*a) r=mid;
			else l=mid+1;
			if(l>=r-1) break;
		}
		if(l*b<=(l-1)*a) c=l;
		else c=r;
//		cout<<"????"<<c<<endl;
		c=(c-1)*a-c*b;
		a+=c,b+=c;
		curans=min(curans,a*b/gcd(a,b));
		out(curans),putchar('\n');
//	}
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=in(),t=in();
	while(t--){
		a=in(),b=in();
//		cout<<gcd(a,b)<<endl;
		solve(a,b);
	}
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/