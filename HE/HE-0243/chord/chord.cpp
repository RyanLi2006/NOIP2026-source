#include<bits/stdc++.h>
using namespace std;
long long gongyin,gongbei;
long long cnt;
long long wei(long long a,long long b){
	cnt=0;
	while(a!=0&&b!=0){
		if(a%10==b%10){
			cnt++;
			a/=10;
			b/=10;
		}
		else{
			return cnt;
		}
	}
	return cnt;
}
long long quwei(long long a,long long b){
	long long w=0;
	while(cnt--){
		w+=a%10;
		a/=10;
	}
	return w;
}
long long check(long long a,long long b,long long x){
	long long ca=a+x;
	long long cb=b+x;
	if(cb%ca==0){
		return 1;
	}
	if(ca*2<cb){
		return 3;
	}
	else if(ca*2>cb){
		return 4;
	}
	return 0;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(b-a==1){
			cout<<a*b<<"\n";
			continue;
		}
		else if(a==b){
			cout<<a<<"\n";
			continue;
		}
		else if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		else{
			for(int i=1;i<=1000000000;i++){
				long long ca1=a+i;
				long long cb1=b+i;
				if(cb1%ca1==0){
					cout<<cb1<<"\n";
					break;
				}
			}
		}
	}
	return 0;
}
