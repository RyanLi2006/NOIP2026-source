#include<bits/stdc++.h>

#define fr(i,l,r) for(int i=(l);i<=(r);i++)
#define fo(i,l,r) for(int i=(l);i<(r);i++)
#define fd(i,r,l) for(int i=(r);i>=(l);i--)

#define LL long long

#define VI vector<int>
#define pub push_back
#define pob pop_back

using namespace std;

int Tid;

int a,b,c;
LL Ans;

LL f(int d){
	int x=(a+d-1)/d*d-a;
	return 1ll*(a+x)*(b+x)/d;
}

void Main(){

	cin>>a>>b;

	if(a==b){
		cout<<a<<"\n";
		return;
	}

	if(a>b)swap(a,b);
	c=b-a;

	Ans=1ll*a*b;
	for(int i=1;i<=c/i;i++){
		if(c%i==0){
			Ans=min(Ans,f(i));
			Ans=min(Ans,f(c/i));
		}
	}

	cout<<Ans<<"\n";

	return;
}

int main(){

	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	ios::sync_with_stdio(false),cin.tie(nullptr);

	cin>>Tid;

	int Test=1;
	cin>>Test;
	fr(i,1,Test){
		Main();
	}

	return 0;
}