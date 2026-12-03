#include <bits/stdc++.h>
using namespace std;

#define int long long
#define mod 1000000007 

int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
} 
void write(int x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}

int fast(int x,int y){
	int res=1;
	while(y){
		if(y&1){
			res=res*x%mod;
		}
		x=x*x%mod;
		y=y>>1;
	}
	return res;
}

signed main(){
	
//	freopen("brave7.in","r",stdin);
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	read(); int T=read(); 
	
	return 0;
}


// T3 暴力假了，也没时间打 T4 暴力了。

// 黄紫黑黑。

// 9：10  T1

// 11:02  T2

// 差点忘了 return 0 。 

// 100+100+0+0 ，有队线吗…… 

// life is worth it for me too

// though the city is curel
 


