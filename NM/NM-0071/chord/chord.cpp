#include "bits/stdc++.h"
using namespace std;
typedef unsigned long long ull;

int t;

struct ch{
	__int128 l,g;
};

__int128 abs(__int128 v){
	return v<0?-v:v;
}

__int128 gcd(__int128 m,__int128 n){
	return m==0 ? abs(n)
	:n==0 ? abs(m)
	:gcd(n,m%n);
}

__int128 lcm(__int128 m,__int128 n){
	return (m != 0 && n != 0)
	? (abs(m) / gcd(m,n))
	*abs(n)
	: 0;
}


/* 来自c++17源码 欧拉辗转相除求gcd 
  template<typename _Tp>
    constexpr
    enable_if_t<__and_<is_integral<_Tp>, is_signed<_Tp>>::value, _Tp>
    __abs_integral(_Tp __val)
    { return __val < 0 ? -__val : __val; } 
    
  template<typename _Mn, typename _Nn>
    constexpr common_type_t<_Mn, _Nn>
    __gcd(_Mn __m, _Nn __n)
    {
      return __m == 0 ? __detail::__abs_integral(__n)
	: __n == 0 ? __detail::__abs_integral(__m)
	: __detail::__gcd(__n, __m % __n);
    }
    
  template<typename _Mn, typename _Nn>
    constexpr common_type_t<_Mn, _Nn>
    __lcm(_Mn __m, _Nn __n)
    {
      return (__m != 0 && __n != 0)
	? (__detail::__abs_integral(__m) / __detail::__gcd(__m, __n))
	  * __detail::__abs_integral(__n)
	: 0;
    }
*/

__int128 read(){
	__int128 a=0;
	char c;
    do{
		c=getchar();
	}while(c>'0'||'9'<c);
	do{
		a*=10;
		a+=(c-'0');
		c=getchar();
	}while('0'<=c&&c<='9');
	return a;
}

void outi(__int128 a){
	string s;
	while(a){
		s+=int(a%10)+'0';
		a/=10;
	}
	reverse(s.begin(),s.end());
	cout<<s<<endl;
}

void outi(__int128 a,int dn){
	string s;
	while(dn) s+='0',dn--;
	while(a){
		s+=int(a%10)+'0';
		a/=10;
	}
	reverse(s.begin(),s.end());
	cout<<s<<endl;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>t>>t;
	for(int i=0;i<t;i++){
		__int128 a,b;
		int x,y;
		cin>>x>>y;
		if(y==1||x==1){
			cout<<max(x,y)<<endl;
			continue;
		}
		if(y==x){
			outi(a);
			continue;
		}
		int dn=0;
		while(x%10==0&&y%10==0) x/=10,y/=10,dn++;
		a=x,b=y;
		if(abs(y-x)==1){
			outi(a*b,dn);
			continue;
		}
		ch f={INT_MAX,INT_MAX}; //存储最小{lcm,gcd}
		bool rb=0;//是否更新过f 
		for(__int128 i=0;;i++){
			__int128 g=gcd(a+i,b+i),l=lcm(a+i,b+i);
			//cout<<i<<" ";
			//outi(g);
			if(rb&&g==f.g&&l%f.l==0) break;
			if(f.l>l) f.l=l,f.g=g,rb=1;
		}
		outi(f.l,dn);
	}
    return 0;
}

/**
0.0.0 4 2/4 4
0...0

0..0..0..0..0..0 15 3/5 15
0....0....0....0


0...0...0...0...0...0...0 19
0.....0.....0.....0.....0

0.....0.....0 13 6/12 12
0...........0
*/

