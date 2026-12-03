#include<bits/stdc++.h>
using namespace std;
const int maxn=1e9;
bool exam(int x,int y) {
	int min=x;
	if(x<y) {
		min=y;
	}
	for(int i=min; i>=2; i--) {
		if(x%i==0 and y%i==0) {
			return false;
		}
	}
	return true;
}
long long minfind(long long a,long long b) {
	long long min=a;
	if(min>b) {
		min=b;
	}
	return min;
}
long long lcd(long long x,long long y) {
	long long max=x;
	if(max<y) {
		max=y;
	}
	long long tar=x*y;
	long long ans=0;
	for(long long i=max; i<=tar; i++) {
		if(i%x==0 and i%y==0) {
			ans=i;
			break;
		}
	}
	return ans;
}
long long lcdmaker(long long x,long long y) {
	long long lcdbox;
	if(exam(x,y)) {
		lcdbox=x*y;
	} else {
		lcdbox=lcd(x,y);
	}
	return lcdbox;
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=0;
	int t=0;
	cin>>c>>t;
	while(t--) {
		int a,b;
		cin>>a>>b;
		int max=a;
		int min=b;
		if(max<b) {
			max=b;
			min=a;
		}
		long long ans=lcdmaker(a,b);
		long long exp=0;
		for(int i=1; i<=(max-min); i++) {
			exp=lcdmaker(a+i,b+i);
			ans=minfind(ans,exp);
		}
		cout<<ans<<endl;
	}
	return 0;
}
