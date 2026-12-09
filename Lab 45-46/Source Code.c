#include <stdio.h> 
 
int main() 
{ 
    int a[100], n, i, j; 
    int found = 0, duplicate; 
 
    printf("Enter number of elements: "); 
    scanf("%d", &n); 
 
    printf("Enter array elements: "); 
 
    for(i = 0; i < n; i++) 
    { 
        scanf("%d", &a[i]); 
    } 
 
    printf("Duplicate elements: "); 
 
    for(i = 0; i < n; i++) 
    { 
        duplicate = 0; 
 
        // Check if the element appeared earlier 
        for(j = 0; j < i; j++) 
        { 
            if(a[i] == a[j]) 
            { 
                duplicate = 1; 
                break; 
            } 
        } 
 
        if(duplicate == 0) 
        { 
            for(j = i + 1; j < n; j++)
                 { 
                if(a[i] == a[j]) 
                { 
                    printf("%d ", a[i]); 
                    found = 1; 
                    break; 
                } 
            } 
        } 
    } 
 
    if(found == 0) 
    { 
        printf("No duplicates"); 
    } 
 
    return 0; 
}
