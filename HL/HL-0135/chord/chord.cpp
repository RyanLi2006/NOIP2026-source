#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
int aaa(int x,int y){
	if(y==0) return x;
	int tmp=x%y;
	x=y;
	y=tmp;
	aaa(x,y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	for(int k=1;k<=t;k++){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
		}
		else if(a*2>=b){
			int x=0;
			if(a%(b-a)!=0) x=b-a-(a%(b-a));
			a+=x,b+=x;
			cout<<a*b/aaa(a,b)<<'\n';
		}
		else{
			int s=0;
			for(int i=1;i*i<=b-a;i++){
				if((b-a)%i==0){
					if(i+1<=b/a) s=max(s,i);
					if((b-a)/i+1<=b/a) s=max(s,i);
				}
			}
			s+=1;
			cout<<b+(b-s*a)/(s-1)<<'\n';
		}
	}
	return 0;
}

/*
0 1
5 11

0 1
8 3

(b-i*a)%(i-1)
i=s+1
(b-s*a+a)%(s)
(b-a)%s

i(a+x)=b+x; 
(i-1)x=b-ia;
(b-i*a+a)%i
(

3(3+x)=10000+x
9+3x=10000+x
1

3 100000
4 6
3432344 7243898
999999999 999999998
3 1000000
3000000

3 5
4 6
12

0 4
199 1000000
199 10000000
199 100000000
199 1000000000

x nx m m+x

n2  m m+2
4 2 4



3 5

*/

