#include <iostream>
using namespace std;

int main()
{
    int r, c;
    cout <<"Enter row: ";
    cin >> r;
    cout <<"Enter column: ";
    cin >> c;

    int a[10][10], b[10][10], s[10][10];

    cout <<"Matrix a:\n";
    for (int i=0;i<r;i++)
    {
        for (int j=0;j<c;j++)
        {
            cin >> a[i][j];
        }
    }

    cout <<"Matrix b:\n";
    for (int i=0;i<r;i++)
    {
        for (int j=0;j<c;j++)
        {
            cin >> b[i][j];
        }
    }

    cout <<"Sum of both matrix:\n";
    for (int i=0;i<r;i++)
    {
        for (int j=0;j<c;j++)
        {
            s[i][j]=a[i][j]+b[i][j];
            cout << s[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
