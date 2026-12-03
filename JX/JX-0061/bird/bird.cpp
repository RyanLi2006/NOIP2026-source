#include<bits/stdc++.h>
using namespace std;
#define ios ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
#define I return 
#define love 0
#define Sasuke ;
#define forever ;
const int N = 1e5 + 10;
const long long MOD = 1e9 + 7;
int c,t,n,p;
int a[N];
set <string> se;
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
    ios
     cin >> c >> t;
     while(t--) {
		 cin >> n >> p;
		 long long ans = 0;
		 set<string> se;
		 for(int i = 1; i <= n; i++) cin >> a[i];
		  for(int i = min(1,a[i]); i <= n; i++) {
				  for(int j = min(1,a[i]); j <= n; j++) {
				  if(n >= 3) {
				  for(int k = min(1,a[i]); k <= n; k++) {
					  string t;
					  t += (i + '0');
					  t += (j + '0');
					  t += (k + '0');
					  se.insert(t);
	
				  }
			  } else {
				  string t;
				   t += (i + '0');
				   t += (j + '0');
				   se.insert(t);
			  }
			  }
			  
		  }
		  for(auto it : se) {
			  long long sum = 0;
			  for(int i = 0; i < it.size(); i++) sum += (it[i] - '0');
			  ans += pow(p,sum);
		  }
		  cout << ans << '\n';
		 }
		 
    I love Sasuke forever
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
 */
                                                                                                                                                            
