#include <bits/stdc++.h>
using namespace std;
int  c , t , a , b , cha , ans;
inline long long ir(){
	long long temp=0;
	char ch = getchar();
	while (ch<'0' || ch>'9') ch = getchar();
	while (ch>='0' && ch<='9'){
		temp=temp*10+(ch-'0');
		ch = getchar();
	}return temp;
}
int gb(int x ,int y){
	int temp = 1;
	for(int i = 2;i<=x;i++){
		if(x==1 || y==1) return x*y*temp;
		while(x%i==0 && y%i==0){
			temp=temp*i;
			x=x/i;
			y=y/i;
		}
	}return x*y*temp;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=ir();
	t=ir();
	if(c<=9){
		for (int zushu=0;zushu<t;zushu++){
			a = ir();
			b = ir();
			if(a-b>0) cha = a-b;
			else cha = b-a;
			ans = a*b;
			for(int i = 0;i<=cha;i++){
				int gongbei = gb(a+i,b+i);
				if(gongbei<ans) ans = gongbei;
			}
			cout<<ans<<"\n";
		}
	}
	else if(c<=12){
		long long a1 , b1;
		for (int zushu=0;zushu<t;zushu++){
			a1 = ir();
			b1 = ir();
			cout<<a1*b1<<"\n";
		}
	}
	return 0;
}
