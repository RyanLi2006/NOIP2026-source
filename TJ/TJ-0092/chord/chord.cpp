#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b,C,T,minu,t,mi=LLONG_MAX,choice;
ll gcd(ll x,ll y){
	return (x%y==0?y:gcd(y,x%y));
}bool Ci(ll x){
	stringstream ss;
	ss<<x;
	string s;
	ss>>s;
	for(ll i=0;i<s.size();++i){
		if(s[i]!='9') return false;
	}return true;
}

bool A(ll x){
	ll p,sum=0;
	stringstream ss;
	ss<<x;
	string s;
	ss>>s;
	for(ll i=0;i<s.size();++i){
		if(s[i]!=s[i-1]){
			p=i;
		}
	}for(ll i=0;i<p;++i){
		sum+=s[i]-'0';
	}if(sum!=p*9){
		return false;
	}for(ll i=p;i<s.size();++i){
		if(s[i]!='0') return false;
	}return true;
}bool B(ll x){
	stringstream ss;
	ss<<x;
	string s;
	ss>>s;
	if(s[0]!='1') return false;
	for(ll i=1;i<s.size();++i){
		if(s[i]!='0') return false;
	}return true;
}
ll fun(ll x,ll y){
	return (x*y/gcd(x,y));
}
ll search(ll k,ll num){//k的正整数倍为ans，ans刚好大于等于num，返回ans 
	ll l=1,r=LLONG_MAX,mid;
	while(l<r){
		mid=l+(r-l+1)/2;
//		cout<<"mid:"<<mid<<'\n';
		if(k>=num*1.0/mid){
//			if(mid==182||mid==91){
////				cout<<"k:"<<k<<'\n';
////				cout<<"num*1.0/mid:"<<num*1.0/mid<<'\n';
//			}
			r=mid-1;
//			cout<<"r:"<<r<<'\n';
		}else if(k<num*1.0/mid){
//			if(mid==182||mid==91){
//				cout<<"k:"<<k<<'\n';
//				cout<<"num*1.0/mid:"<<num*1.0/mid<<'\n';
//			}
			l=mid;
//			cout<<"l:"<<l<<'\n';
		}
	}
//	//
//	cout<<"r+1:"<<r+1<<'\n';
//	//
	return (k*(r+1));
} 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	//注意a b 大小排序
	//A:相乘
//	cout<<search(99999990,999999991);
	ll temp;
//	while(1){
//		cin>>temp;
//		cout<<A(temp)<<' '<<B(temp)<<' '<<Ci(temp)<<'\n';
//	}
	cin>>C>>T;
	while(T--){
		mi=LLONG_MAX; 
		cin>>a>>b;
		if(a>b){
			t=a;
			a=b;
			b=t;
		}
		//a小b大 
		minu=b-a;
		
		if(b%a==0){
			cout<<b<<'\n';
		}
		else if (((A(a)||Ci(a))&&B(b))||((A(b)||Ci(b))&&B(a))){
			cout<<a*b<<'\n';
		}
		else if(minu==0){
			cout<<a<<'\n';
		}
		else if(minu==1){
			cout<<a*b<<'\n';
		}else{
			choice=minu;
			while(choice){
//				cout<<"choice:"<<choice<<'\n';
//				cout<<"k:"<<search(choice,b)/choice<<'\n';
//				cout<<"search:"<<search(choice,b)<<'\n';
//				cout<<"mi=min("<<mi<<','<<search(choice,b)<<')'<<'\n';
				mi=min(mi,search(choice,b));
				if(choice%2==0&&choice/2!=1){
					choice/=2;
				}else{
					break;
				}
			}cout<<mi<<'\n';
		}
	}
	return 0;
}
/*

//加上一个数使得两数gcd为minu，记录此时的fun 
//加上一个数使得两数gcd为minu/2，记录此时的fun 
in1:
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

// 1198999-398999=800000
in 2:
0 4
1 1
1000 1

4 13
999 1000

in 96:
0 1
900000001 999999991

in 97:
0 1
398999 1198999

in 98:
0 1
3 131

in 99:
0 1
2 1000

in 100:
0 5
5 11
9 9
8 3
3 8
4 13

//
mi=min(1200000,631250)
choice:3125
search:315625
mi=min(631250,315625)

10999998900 99999990
*/
