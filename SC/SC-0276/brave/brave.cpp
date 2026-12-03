#include<bits/stdc++.h>

using namespace std ; 

const int N = 1e6 + 10 ; 

int c , t ; 
int n , q ; 
int location[ N ] ; 
map< int , int > m ; 

struct mons
{
    int cost ; 
    int location ; 
    bool operator < ( const mons &a ) const 
    {
        return cost < a.cost ; 
    } 
} input[ N ] ; 
struct ask
{
    int id ; 
    int cost ; 
    int location ; 
    int time ; 
    bool operator < ( const ask &a ) const 
    {
        return cost < a.cost ; 
    }
} ask_line[ N ] ; 
struct bri 
{
    int to ; 
    int left , right ; 
} brive[ N ] ; 
priority_queue< ask > q ; 

class segment_tree
{
    public:
    struct node 
    {
        int left ; 
        int right ; 
        int data ; 
    } edge[ N ] ; 
    void build( int u , int l , int r ) 
    {
        edge[ u ].left = l ; 
        edge[ u ].right = r ; 
        edge[ u ].data = 0 ; 
        if( l == r ) return ; 
        int mid = l + r >> 1 ; 
        build( u << 1 , l , mid ) ; 
        build( u << 1 | 1 , mid + 1 , r ) ; 
    }
    void init( ) 
    {
        build( 1 ,1 , n ) ; 
    }
    void insert( int u , int l , int c ) 
    {
        if( edge[ u ].l == edge[ u ].r ) 
        {
            edge[ u ].data += c ;
            return ;  
        }
        int mid = edge[ u ].left + edge[ u ].right >> 1 ; 
        if( l <= mid ) insert( u << 1 ,l , mid ) ; 
        else insert( u << 1 | 1 , mid + 1 , r ) ; 
        edge[ u ].data = edge[ u << 1 ].data + edge[ u << 1 | 1 ].data ; 
    }
    int ask( int u , int l , int r ) 
    {
        if( edge[ u ].left >= l && edge[ u ].right <= r )
        {
            return edge[ u ].data ; 
        }
        int mid = edge[ u ].left + edge[ u ].right >> 1 ; 
        int sum = 0 ; 
        if( l <= mid ) sum += ask( u << 1 , l , r ) ; 
        if( r > mid ) sum += ask( u << 1 | 1 , l , r) ; 
        return sum ; 
    }
} seg ; 

int main()
{
    freopen( "brave.in" , "r" , stdin ) ; 
    freopen( "brave.out" , "w" , stdout ) ; 
    ios::sync_with_stdio( false ) ; 
    cin.tie( 0 ) ; 
    cin >> c >> t ; 
    while( t -- ) 
    {
        cin >> n >> q ; 
        for( int i = 1 ; i <= n ; i ++ ) cin >> input[ i ].cost ; 
        for( int i = 1 ; i <= n ; i ++ ) cin >> input[ i ].locaiton ;
        for( int i = 1 ; i <= n ; i ++ ) 
            location[ i ] = input[ i ].location ; 
        for( int i = 1 ; i <= q ; i ++ )
        {
            cin >> ask_line[ i ].cost >> ask_line[ i ].location << ask_line[ i ].time ; 
            location[ i + n ] = ask_line[ i ].location ; 
            ask_line[ i ].id = i ; 
            q.push( ask_line[ i ] ) ;  
            brive[ i ].left = 0 ; 
            brive[ i ].right = 0 ; 
            brive[ i ].to = 1 ; 
            cout << 1 << "\n" ; 
        } 
        sort( location + 1 , location + 1 + n + q ) ; 
        
        int op = -1 , tot = 0 ; 
        for( int i = 1 ; i <= n + q ; i ++ ) if( op != location[ i ] ) m[ location[ i ] ] = ++ tot , op = location[ i ] ; 

        sort( input + 1 , input + 1 + n ) ; 
        seg.init() ; 
        // for( int i = 1 ; i <= n ; i ++ ) 
        // {
        //     while( !q.empty() && q.top().cost <= input[ i ].cost ) 
        //     {
        //         if( brive[ q.top().id ] == 1 ) 
        //         {
                    
        //         }
        //     }
        //     while( input[ i ].cost == input[ i + 1 ].cost ) 
        //     {
        //         seg.insert( 1 , m[ input[ i ].location ] , input[ i ].cost ) ; 
        //         i ++ ; 
        //     }

        // }
    }

    return 0 ; 
}