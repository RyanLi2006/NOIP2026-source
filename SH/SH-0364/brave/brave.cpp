#include<bits/stdc++.h>
using namespace std ;

int c , t ;
long long a[500010] = {} ;
long long x[500010] = {} ;
long long b , y , r ;
long long n , q ;


int main () {
	freopen("brave.in" , "r" , stdin) ;
	freopen("brave.out" , "w" , stdout) ;
	cin >> c >> t ;
	if ( c >= 15 && c <= 17 ) {
		long long sum[200010] = {} ;
		for ( int linshi = 1 ; linshi <= t ; linshi ++ ) {
			cin >> n >> q ;
			memset(sum , 0 , sizeof(sum)) ;
			for ( int i = 1 ; i <= n ; i ++ ) {
				cin >> a[i] ;
				sum[i] = sum[i-1] + a[i] ;
			}
			for ( int v = 1 ; v <= q ; v ++ ) {
				cin >> b >> y >> r ;
				long long max1 , max2 = 0 ;         //最多能打到max1，max2号怪兽，且这俩本人已经被打败
				long long st = 1 ;
				long long en = n ; 
				long long mid = (st + en) / 2 ;
				while (st <= en) {
					if ( x[mid] - y <= r ) {
						max1 = mid ;
						st = mid + 1 ;
					}
					else {
						en = mid - 1 ;
					}
					mid = (st + en) / 2 ;
				}
				for ( int i = 1 ; i <= n ; i ++ ) {
					if ( b + sum[i-1] < a[i] ) {
						max2 = i - 1 ;
						break ;
					}
				}
				long long final = min(max1 , max2) ;
				cout << b + sum[final] << " " ;
			}
			cout << endl ;
		}
		return 0 ;
	}
	
	for ( int linshi = 1 ; linshi <= t ; linshi ++ ) {
		cin >> n >> q ;
		for ( int i = 1 ; i <= n ; i ++ ) {
			cin >> a[i] ;
		}
		for ( int i = 1 ; i <= n ; i ++ ) {
			cin >> x[i] ;
		}
		int jiyi = 0 ;                        //特殊性质D会用到 
		for ( int v = 1 ; v <= q ; v ++ ) {
			cin >> b >> y >> r ;
			if ( y > x[n] ) {
				cout << b << " " ;
				continue ;
			}
			
			bool stage = false ;       //是否提前跳出，false为没有 
			int way = 1 ;             //0向左，1向右  
			long long time = 0 ;
			long long dian = 0 ;        //一开始它右侧的怪兽编号，不是坐标！！！！！！！！！！！ 
			if ( c >= 18 && c <= 19 && v >= 2 ) {
				dian = jiyi ;
			}
			else {
				if ( y < x[1] ) {
					dian = 1 ;
				}
				else {
					long long st = 1 ; 
					long long en = n ;	
					long long mid = (st + en) / 2 ;
					while (st <= en) {
						if ( x[mid] > y ) {
							en = mid - 1 ;
							dian = mid ;
						}
						else {
							st = mid + 1 ;
						}
						mid = (st + en) / 2 ;
					}
				}
			}
			if ( c >= 18 && c <= 19 && v == 1 ) {
				jiyi = dian ;
			}
			
			int defeat[5] = {} ;             //de[1]是上上次击败他的怪兽编号，de[2]是上次，de[3]是这次 
			long long num = dian ;          //当前怪兽编号 
			time += x[num] - y ;
			long long right = dian ;
			long long left = dian - 1 ;
			while(time <= r) {
				if ( b >= a[num] ) {
					b += a[num] ;
					if ( way == 1 ) {
						num ++ ;
						right ++ ;
						time += x[num] - x[num - 1] ;            //因为刚刚num++了，所以是这样！！！ 
					}
					else {
						num -- ;
						left -- ;
						time += x[num + 1] - x[num] ;               //因为刚刚num--了，所以是这样！！！
					}
				}
				else {
					defeat[1] = defeat[2] ;
					defeat[2] = defeat[3] ;
					defeat[3] = num ;
					if ( defeat[3] == defeat[1] ) {
						cout << b << " " ;
						stage = true ;
						break ;
					}
					if ( way == 1 ) {
						way = 0 ;
						time += x[num] - x[left] ;
						num = left ;
					}
					else {
						way = 1 ;
						time += x[right] - x[num] ;
						num = right ;
					}
				}
				
				if ( left < 1 && way == 0 ) {
					cout << b << " " ;
					stage = true ;
					break ;
				}
				if ( right > n && way == 1 ) {
					cout << b << " " ;
					stage = true ;
					break ;
				}
			}
			
			if (stage) {
				continue ;
			}
			cout << b << " " ;
			
		}
		cout << endl ;
	}
	return 0 ;
}         

//to smart lucy……对不起……
//愿心有所属 无别无离 无忧无虑 无愧于心
//hello ~ world 
 

