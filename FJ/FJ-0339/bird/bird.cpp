#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int c,t;
ll a,b;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		for(int i=0;i<=1000;i++){
			cout<<"i:"<<i<<'\t'<<a+i<<'\t'<<b+i<<'\t'<<(a+i)*(b+i)/__gcd(a+i,b+i)<<endl;
		}
	}

	return 0;
}
/*

lcm((a+i),(b+i))最小
lcm((a+i),(b+i))=(a+i)*(b+i)/gcd((a+i),(b+i))最小


a>b
(a+i)%(b+i)==0
(a+i)/(b+i)=k
a+i=kb+ki;
a-kb=i(k-1)
i=(a-kb)/(k-1)
a+i=(a-kb)/(k-1)+(ak-a)/(k-1)
a+i=(k(a-b))/(k-1)
a+i=k/(k-1)*(a-b)>a

k/(k-1)=110
k=110k-110
110=109k
k=110/109
k-1=1/109
k/(k-1)=110

k/(k-1)>=1
k/(k-1)=t
k=kt-t
t=kt-k;
t=k(t-1)
k=t/(t-1)
k-1=t/(t-1)-(t-1)/(t-1)=(t-t+1)/(t-1)=1/(t-1)
t/(t-1)<a/b
bt<a(t-1)
bt<at-a
t(b-a)<-a
t>(-a)/(b-a)
t>a/(a-b)

t>=2
t-1>=1
a?b
a>0
b>0

ka-kb>ka-a
-kb>-a
kb<a
k<a/b
1<k<a/b
b=floor(a/b)*b

a=11
b=5
a-b=6
7	6	a+i=7	i<0  
4	3	a+i=8	i<0
3	2	a+i=9	i<0
2	1	a+i=12	i=1

a=13
b=4
a-b=9
10	9	10	<0
4	3	12	<0
2	1	18	5

k不等于1 

a=1000000000
b=999999999
a-b=1
999999999000000000
999999999000000000

a+i=1
a-b=999
k=1000

k>2
(a-b)%(k-1)==0


1 0 \
2 1 2
3 2 1.5
4 3 
5 4 1.25
6 5 1.2
101 100 1.01

k越大越好 

a=11 b=5
a-b=6
11 10
*/
