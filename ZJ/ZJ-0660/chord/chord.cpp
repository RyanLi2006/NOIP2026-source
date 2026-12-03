#include <bits/stdc++.h>
using namespace std;
int c,T,cnt1=0,cnt2=0;
long long a,b;
int zs[30]={2,3,5,7,11,13,17,19,23,29,31,37,41,43,47,53,59,61,67,71,73,79,83,89,97};
long long chazhao2(long long a,long long b){
	long long an=1,as=1,aa=a,bb=b;bool f=0;
	for(int i=0;i<=24;){
		if(aa%zs[i]==0&&bb%zs[i]==0){
			aa/=zs[i];bb/=zs[i];
			as*=zs[i];
		}
		else ++i;
	}
	
	as=as*aa*bb;
	while(1){
		a++;b++;

		for(int i=0;i<=24;){
			if(a%zs[i]==0&&b%zs[i]==0){
				f=1;break;
			}
			else ++i;
		}
		if(f) break;
	}
	for(int i=0;i<=24;){
		if(a%zs[i]==0&&b%zs[i]==0){
			a/=zs[i];b/=zs[i];
			an*=zs[i];
		}
		else ++i;
	}
	
	an=an*a*b;return min(an,as);

}
long long chazhao(long long a,long long b){

	while(a%b!=0){
		a++;b++;
	}
	return a;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	if(c>=10&&c<=12){
		while(T--){
			cin>>a>>b;
			cout<<a*b<<'\n';
		}
		return 0;
	}
	while(T--){
		cin>>a>>b;
		if((a-b)==1||(b-a)==1) cout<<a*b<<'\n';
		else {
			if(a==b) cout<<a<<'\n';
			else if(a>b) {
				if(a%b==0) cout<<a<<'\n';
				else {
					if(b*2==a){
						cout<<a<<'\n';
					}
					else if(b*2>a){
						cout<<chazhao2(a,b)<<'\n';
					}
					else {
						cout<<chazhao(a,b)<<'\n';
					}
				}
			}	
			else {
				if(b%a==0) cout<<b<<'\n';
				else {
					if(a*2==b){
						cout<<b<<'\n';
					}
					else if(a*2>b){
						cout<<chazhao2(b,a)<<'\n';
					}
					else {
						cout<<chazhao(b,a)<<'\n';
					}
				}
			}			
		}

	}
	
	return 0;	
}