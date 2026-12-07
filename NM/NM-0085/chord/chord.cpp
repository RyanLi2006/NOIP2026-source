#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,ans;
long long x;
long long ans1[200];
bool check1(long long y,long long z){
	if(z%y!=0 && y%z!=0) return false;
	if(z%y==0 || y%z==0) return true;
}
bool check2(long long y,long long z){
	for(long long i=2;i<=y;i++){
		if(y%i==0 && z%i==0) return true;
		else return false;
	}
}
bool check3(long long a,long long b){
	if(a-b==1 || b-a==1) return false;
	if(a==1 || b==1) return false;
	else return true;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	int temp=t;
	while(t--){
		cin>>a>>b;
		if(a>b){
		    ans=a;
	    }
	    else if(a<b){
		    ans=b;
	    }
	    else if(a==b){
		    ans=a;
	    }
		if(check3(a,b)){
			while(x!=-1){
			    if(check1(a+x,b+x)){
				    ans+=x;
				    break;
			    }
			    x+=1;
			}
		}
		else ans=a*b;
		ans1[t]=ans;
		a=0,b=0,ans=0,x=0;
	}
	for(int i=temp-1;i>=0;i--){
		cout<<ans1[i]<<endl;
	}
	return 0;
}
