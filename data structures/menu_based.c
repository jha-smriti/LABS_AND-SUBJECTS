int main()
{
    int opt;int ch;
    do
    {
            printf(" \n  MENU \n");
            printf("1: insert a beg\n");
            printf("2: delte the first node\n");
            printf("enter the option");
            scanf("%d",&opt);
            switch(opt)
            {
                case 1: insert_beg();
                        break;
                case 2: delete_first();
                        break;
                default: printf("\n INVALID CHOICE");
            }      
            printf("\n Do you want to continue 1/0");
            scanf("%d",&ch);
            }while (ch==1 );

            }
                            
                    