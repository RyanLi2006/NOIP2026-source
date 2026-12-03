#include<bits/stdc++.h>
using namespace std;

int opt,_;
long long c,a,b,ans;
priority_queue<long long> redy;

void fj(long long s){
	while(!redy.empty()) redy.pop();
	redy.push(1);
	redy.push(s);
	for(int i=2;i<=sqrt(s);i++){
		if(s%i==0){
			redy.push(i);
			redy.push(s/i);
		}
	}
	return;
}

int main(){
	freopen("chord.out","w",stdout);
	freopen("chord.in","r",stdin);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);

	cin>>opt>>_;
	while(_--){
		cin>>a>>b;
		ans=0;
		if(a>b) swap(a,b);
		if(b-a==1){
			ans=a*b;
			cout<<ans<<'\n';
			continue;
		}
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		if(b-a<a){
			ans=a*b;
			while(b%a!=0){
				long long l=b%a;
				b=a;
				a=l;
			}
			cout<<ans/a<<'\n';
			continue;
		}
		c=b-a;
		fj(c);
		while(!redy.empty()){
			int i=redy.top();
			redy.pop();
			if(i<=b/a-1){
				ans=c+c/i;
				break;
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
} 

/*
0 4
1 1
1000 1
4 13
999 1000

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 1
999990000 1000000000

0 1
900000001 999999991
*/
