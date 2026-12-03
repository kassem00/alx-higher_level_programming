#include "lists.h"
#define ISEVEN(X) (X % 2 == 0)



/**
 * is_palindrome - 
 *
 **/
int is_palindrome(listint_t **head){
  int *arr = malloc(5 * sizeof(int)); 
listint_t *current = *head;
  if (head == NULL || *head == NULL)
{
    free(arr);
    return (1);
}
  current = *head;
  int n = 0;
 while (current != NULL)
{
    int *tmp = realloc(arr, (n + 1) * sizeof(int));

    if (tmp == NULL)
    {
        free(arr);
        return (0);
    }

    arr = tmp;
    arr[n] = current->n;
    current = current->next;
    n++;
}
  int size =  n;
   for(int i = 0; i < (size + ISEVEN(size))/ 2; i++)
   {
      if (arr[i] != arr[size - (i+1)])
    {
printf(" prefix = %d suffex = %d ", arr[i], arr[size -i]);
      return(0);
    
    }
   } 
   free(arr);
  return (1);
}


