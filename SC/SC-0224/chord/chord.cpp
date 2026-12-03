#include<bits/stdc++.h>
#define int long long 
#define PII pair<int,int>
const int N = 2e5 + 10,mod = 1e9 + 7,inf = 1e18;
using namespace std;
int c,T;
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
    	int a,b; cin>>a>>b;
    	if(a>b) swap(a,b);
//    	int x=0;
//    	while((b+x)%(a+x)!=0){
//    		x++;
//		}
//		cout<<b+x<<" "<<b/a<<" "<<(b+x)/(a+x)<<"\n";
        int k=b/a,ans=inf;
        for(int i=k;i>=2;i--){
        	//cout<<i<<" ";
        	int p=(b-a*i)/(i-1);
        	int l=b+p,r=i*p+i*a;
        	if(l==r){
        		ans=p;
        		break;
			}
		}
		if(ans==inf){
			int lans=a/__gcd(a,b)*b;
			if(b-a<=10000){
				for(int i=1;i<=10000;i++){
					a++,b++;
					lans=min(lans,a/__gcd(a,b)*b);
				}
			    cout<<lans<<"\n";
			} else {
				int p=b-a;
		        int tmp=a/p;
		        if(a%p!=0) tmp++;
		        int xx=p*tmp-a;
		        cout<<(a+xx)/__gcd(a+xx,b+xx)*(b+xx)<<"\n";
			}
		} else {
		    cout<<b+ans<<"\n";
	    }
	}
	return 0;
} 
/*
0 4
1 1
1000 1
4 13
999 1000

1 6
4 10
3 10
2 9
13 44
6 20
2 11

12
14
14
62
21
12
*/
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/