# include <bits/stdc++.h>
# define int long long

using namespace std ;

const int N = 5e5 ;
const int M = 20 ;

int a[N + 5], s[N + 5] ;
int x[N + 5] ;

int val1[N + 5], val2[N + 5] ;
int nxt[N + 5][M + 5], pre[N + 5][M + 5] ; 

signed main()
{
	freopen("brave.in", "r", stdin) ;
	freopen("brave.out", "w", stdout) ;
	
	ios::sync_with_stdio(false) ;
	cin.tie(0) ; cout.tie(0) ;	
	
//	Tree1.op = 0 ; Tree2.op = 1 ;	
	
	int c, T ;
	cin >> c >> T ;
	
	while(T --)
	{
		int n, q ;
		cin >> n >> q ;
		
		for(int i = 1 ; i <= n ; i ++) 
		{
			cin >> a[i] ;
			s[i] = s[i - 1] + a[i] ;
		}
		
		for(int i = 1 ; i <= n ; i ++) cin >> x[i] ;
		
		a[0] = 0 ; s[0] = 0 ; x[0] = -1e18 ; 
		a[n + 1] = 0 ; s[n + 1] = s[n] ; x[n + 1] = 1e18 ;	
		
		for(int i = 1 ; i <= n ; i ++)
		{
			val1[i] = a[i] - s[i - 1] ;
			val2[i] = a[i] + s[i] ;
		}
		
		stack<int> stk1, stk2 ;
		
		val1[0] = -1e18 ; val1[n + 1] = 1e18 ;	
				
		for(int i = 0 ; i <= n + 1 ; i ++)
		{
			while(!stk1.empty() && val1[stk1.top()] <= val1[i])
			{
				nxt[stk1.top()][0] = i ;
				stk1.pop() ;
			}
			
			stk1.push(i) ;
		}
		
		val2[0] = 1e18 ; val2[n + 1] = -1e18 ;	
				
		for(int i = n + 1 ; i >= 0 ; i --)
		{
			while(!stk2.empty() && val2[stk2.top()] <= val2[i])
			{
				pre[stk2.top()][0] = i ;
				stk2.pop() ;
			}
			
			stk2.push(i) ;
		}
		
		for(int i = 0 ; i <= M ; i ++) nxt[n + 1][i] = n + 1 ;
		for(int i = 0 ; i <= M ; i ++) pre[0][i] = 0 ;
		
//		for(int i = 1 ; i <= n + 1 ; i ++) cout << pre[i][0] << '\n' ;
		
		for(int j = 1 ; j <= M ; j ++)
		{
			for(int i = 1 ; i <= n ; i ++) nxt[i][j] = nxt[nxt[i][j - 1]][j - 1] ;
			for(int i = 1 ; i <= n ; i ++) pre[i][j] = pre[pre[i][j - 1]][j - 1] ;
		}
		
		for(int i = 1 ; i <= q ; i ++)
		{
			int b, y, r ; cin >> b >> y >> r ;
			int pos = lower_bound(x + 1, x + n + 1, y) - x - 1 ;
			
			int fl = pos + 1, fr = pos, d = 1 ;
			int lfl = fl, lfr = fr ;
			
//			cout << "CASE: " << i << '\n' ;
			
			while(r)
			{
				if(d == 1)
				{
					int lst = fr ;			
					
					int xl = fr, xr = n + 1 ;
	
					while(xl < xr)
					{
						int mid = (xl + xr + 1) >> 1 ;
						
						if(x[mid] - (lst == pos ? y : x[lst]) <= r) xl = mid ;
						else xr = mid - 1 ;	
					}	
					
					int nfr = fr + 1 ;
					
					for(int i = M ; i >= 0 ; i --)
					{
						if(nxt[nfr][i] <= xl && val1[nxt[nfr][i]] <= b - s[lst])
						{
							nfr = nxt[nfr][i] ;	
						}	
					}
					
//					cout << "Fr: " << lst << ' ' << nfr << '\n' ;
//					cout << nxt[nfr][0] - 1 << '\n' ;
					
					if(val1[nfr] <= b - s[lst]) nfr = min(xl, nxt[nfr][0] - 1) ;
					
					if(val1[nfr] <= b - s[lst]) fr = nfr ;
					
//					for( ; fr + 1 <= xl && a[fr + 1] - s[fr] <= b - s[lst] ; fr ++) ;					
					
//					cout << xl << ' ' << fr << '\n' ;
					
					if(fr != lst) r = r - (x[fr] - (lst == pos ? y : x[lst])) ;
					
//					for( ; x[fr + 1] - (fr == pos ? y : x[fr]) <= r && a[fr + 1] - s[fr] <= b - s[lst] ; fr ++)
//					{
//						r = r - (x[fr + 1] - (fr == pos ? y : x[fr])) ;
//					}
					
					b = b + s[fr] - s[lst] ;
					d = 2 ;
					
//					cout << fl << ' ' << fr << ' ' << r << ' ' << b << '\n' ;
					
					if(r < (x[fr + 1] - (fr == pos ? y : x[fr]))) break ;
					r = r - (x[fr + 1] - (fr == pos ? y : x[fr])) ;
					
//					cout << fl << ' ' << fr << ' ' << r << ' ' << b << '\n' ;
					
					if(r < x[fr + 1] - (fl == pos + 1 ? y : x[fl])) break ;
					r = r - (x[fr + 1] - (fl == pos + 1 ? y : x[fl])) ;
				}
				
//				cout << fl << ' ' << fr << ' ' << r << ' ' << b << '\n' ;
								
				if(d == 2)
				{
					int lst = fl ;
					
					int xl = 0, xr = fl ;
	
					while(xl < xr)
					{
						int mid = (xl + xr) >> 1 ;
						
						if((lst == pos + 1 ? y : x[lst]) - x[mid] <= r) xr = mid ;
						else xl = mid + 1 ;	
					}	
					
					int nfl = fl - 1 ;
					
					for(int i = M ; i >= 0 ; i --)
					{
						if(pre[nfl][i] >= xl && val2[pre[nfl][i]] <= b + s[lst - 1])
						{
							nfl = pre[nfl][i] ;	
						}	
					}
					
//					cout << lst << ' ' << nfl << '\n' ;
					
					if(val2[nfl] <= b + s[lst - 1]) nfl = max(xl, pre[nfl][0] + 1) ;
					
					if(val2[nfl] <= b + s[lst - 1]) fl = nfl ;
					
//					for( ; fl - 1 >= xl && a[fl - 1] + s[fl - 1] <= b + s[lst - 1] ; fl --) ;

//					cout << xl << ' ' << fl << '\n' ;
					
					if(fl != lst) r = r - ((lst == pos + 1 ? y : x[lst]) - x[fl]) ;
					
//					for( ; (fl == pos + 1 ? y : x[fl]) - x[fl - 1] <= r && a[fl - 1] + s[fl - 1] <= b + s[lst - 1] ; fl --)
//					{
//						r = r - ((fl == pos + 1 ? y : x[fl]) - x[fl - 1]) ;
//					}
					
					b = b + s[lst - 1] - s[fl - 1] ;
					d = 3 ;
					
//					cout << fl << ' ' << fr << ' ' << r << '\n' ;				
					
					if(r < ((fl == pos + 1 ? y : x[fl]) - x[fl - 1])) break ;
					r = r - ((fl == pos + 1 ? y : x[fl]) - x[fl - 1]) ;
					
//					cout << fl << ' ' << fr << ' ' << r << '\n' ;				
					
					if(r < (fr == pos ? y : x[fr]) - x[fl - 1]) break ;
					r = r - ((fr == pos ? y : x[fr]) - x[fl - 1]) ;
					
//					cout << fl << ' ' << fr << ' ' << r << '\n' ;				
				}
				
//				cout << fl << ' ' << fr << ' ' << r << ' ' << b << '\n' ;
				
				if(d == 3)
				{
					if(lfl == fl && lfr == fr) break ;
					lfl = fl ; lfr = fr ; d = 1 ;
				}
			}
			
			cout << b << ' ' ;
		}
		
		cout << '\n' ;
	}
	
	return 0 ;
} 

/*

0 1
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2

*/
