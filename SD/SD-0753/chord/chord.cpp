#include<bits/stdc++.h>
#define close_sync
#define int long long
#define file_io
#define multi_case
#define ff(NAME,BEGIN,END) for(int NAME=(BEGIN);NAME<(END);NAME++)
#define rf(NAME,BEGIN,END) for(int NAME=(BEGIN)-1;NAME>=(END);NAME--)
using namespace std;
int a,b,c,k;
void INIT(){
	
}
void MAIN(int CASE){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a>b){
		a^=b^=a^=b;
	}
	c=b-a;
	if(a>=c){
		a=(a+c-1)/c*c;
		b=(b+c-1)/c*c;
		cout<<a/__gcd(a,b)*b<<'\n';
	}else{
		ff(i,1,floor(sqrt(c))+1){
			if(c%i==0){
				int x=i,y=c/i;
				if(x>=a){
					k=x;
					break;
				}else if(y>=a){
					k=y;
				}else{
					break;
				}
			}
		}
		b+=k-a;
		a=k;
		cout<<b<<'\n';
	}
}
/*
不妨设a>b 
令c=a-b
若a>c，则直接使a,b都为c的倍数
若a<c，则使a是b的倍数
a=c无所谓 
这个结论应该很正确，一会再来证 
*/
signed main(){
#ifdef close_sync
	ios::sync_with_stdio(0);
	cin.tie(0);
#endif
#ifdef file_io
	ifstream fin("chord.in");
	ofstream fout("chord.out");
	auto oldcin=cin.rdbuf(fin.rdbuf());
	auto oldcout=cout.rdbuf(fout.rdbuf());
#endif
	INIT();
	int c,t=1;
	cin>>c;
#ifdef multi_case
	cin>>t;
#endif
	ff(i,0,t){
		MAIN(c);
	}
#ifdef file_io
	cin.rdbuf(oldcin);
	cout.rdbuf(oldcout); 
#endif
	return 0;
} 
/*
big#Surprise@26 
110*99999990
999999900
1099999890
*/
