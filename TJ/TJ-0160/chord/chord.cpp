#include <bits/stdc++.h>
using namespace std;

int c,t,a,b;
int x[11],y[11],z[22];

string gjdc(string a,string b){ //高精度乘法
	for(int i=a.size()-1,j=1;i>=0;i--,j++){
		x[j]=a[i]-'0';
	}
	for(int i=b.size()-1,j=1;i>=0;i--,j++){
		y[j]=b[i]-'0';
	}

	for(int i=1;i<=b.size();i++){
		int k=i;
		for(int j=1;j<=a.size();j++){
			int t=x[j]*y[i];
            z[k]+=t;
			k++;
		}
	}
	for(int i=1;i<=21;i++){
        if(z[i]<=9) continue;
        z[i+1]+=z[i]/10;
        z[i]%=10;
	}

	string s="";
	int i=21;
	while(!z[i]) i--;
	for(;i>0;i--){
        s+=z[i]+'0';
	}
	memset(x,0,sizeof(x));
    memset(y,0,sizeof(y));
    memset(z,0,sizeof(z));
	return s;
}
int gcd(int a,int b){ //最大公约数
    if(!b) return a;
    gcd(b,a%b);
}
long long gcd1(long long a,long long b){ //最大公约数
    if(!b) return a;
    gcd(b,a%b);
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin>>c>>t;
    while(t--)
	{
    cin>>a>>b;

    if(gcd(a,b)==min(a,b)){
        cout<<max(a,b)<<endl;
        continue;
    }
	// 特判A
	if(b-a == 1 || a-b == 1){
		cout<<gjdc(to_string(a),to_string(b))<<endl;
		continue;
	}

    int t=abs(a-b);
    int gcd_=gcd(a,b);

    if(gcd_==t){
        string s1=gjdc(gjdc(to_string(gcd_),to_string(a/gcd_)),to_string(b/gcd_));
        cout<<s1<<endl;
        continue;
    }else{
        int ps=t-(a%t); // 特判B+C 
        long long aa=a+=ps;
        long long bb=b+=ps;
        long long gcd1_=gcd1(aa,bb);
        cout<<aa<<" "<<bb<<" "<<gcd1_<<endl;
        string s1=gjdc(gjdc(to_string(gcd1_),to_string(aa/gcd1_)),to_string(bb/gcd1_));
        cout<<s1<<endl;
        continue;
    }
	}
    return 0;
}

