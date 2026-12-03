#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
void ab(){
	for(int i=sqrt(a);i>=1;i--){
		while(b%i==0&&a%i==0&&i!=1){
			b/=i;
			a/=i;
		}
	}
	return;
}
void solveA(){
	long long ans=a*b;
	cout<<ans<<endl;
	return;
}
void solveB(){
	ab();
	if(abs(a-b)==1){
		long long ans=a*b;
		cout<<ans<<endl;
	}
	else{
		long long AC=a*b;
		for(int i=1;i<=AC;i++){
			long long x=b+i,y=a+i;
			if(x%y==0){
				cout<<b+i<<endl;
				break;
			}
		}
	}
	return;
}
void solveC(){
	long long AC=b-a;
	if(AC>a){
		long long x=AC-a;
		a=AC;
		b+=x;
		cout<<b<<endl;
	}
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a>b) swap(a,b);
		if(a==1||b%a==0){
			cout<<b<<endl;
			continue;
		}
		if(c>=10&&c<=12){
			solveA();
			continue;
		}
		if(c>=13&&c<=15){
			solveB();
			continue;
		}
		if(c>=16&&c<=18){
			solveC();
			continue;
		}
		ab();
		if(abs(a-b)==1){
			long long ans=a*b;
			cout<<ans<<endl;
			continue;
		}
		long long AC=a*b;
		for(int i=1;i<=AC;i++){
			long long x=b+i,y=a+i;
			if(x%y==0){
				cout<<b+i<<endl;
				break;
			}
		}
	}
	return 0;
}

