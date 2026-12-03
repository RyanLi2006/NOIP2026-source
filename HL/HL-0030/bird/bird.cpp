#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
long long n,p;
inline ll read(){
	ll x=0;
	int f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
    }
    return x*f;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	c=read();t=read();
	while(t--){
		n=read();p=read(); 
	    cout<<n<<'\n';
	}
	return 0;
}
