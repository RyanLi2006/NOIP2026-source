# include <iostream>
# include <cstdlib>
using namespace std;

int main()
{
    freopen("bomb.in, "r", stdin);
    freopen("bomb.out", "w", stdout);

    fclose(stdin);
    fclose(stdout);
    
    return EXIT_SUCCESS;
}