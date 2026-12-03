#include <stdio.h>
int main()
{
    char STR[200], PAT[50], REP[50], RESULT[300];
    int i, j, k;
    int lenSTR = 0, lenPAT = 0, lenREP = 0;
    int found = 0;
    int match;

    printf("Enter the email text: ");
    fgets(STR, sizeof(STR), stdin);

    printf("Enter the spam keyword: ");
    fgets(PAT, sizeof(PAT), stdin);

    printf("Enter the replacement word: ");
    fgets(REP, sizeof(REP), stdin);

    /* Remove newline from STR */
    i = 0;
    while (STR[i] != '\0')
    {
        if (STR[i] == '\n')
        {
            STR[i] = '\0';
            break;
        }
        i++;
    }

    /* Remove newline from PAT */
    i = 0;
    while (PAT[i] != '\0')
    {
        if (PAT[i] == '\n')
        {
            PAT[i] = '\0';
            break;
        }
        i++;
    }

    /* Remove newline from REP */
    i = 0;
    while (REP[i] != '\0')
    {
        if (REP[i] == '\n')
        {
            REP[i] = '\0';
            break;
        }
        i++;
    }

    /* Find length of STR */
    while (STR[lenSTR] != '\0')
        lenSTR++;

    /* Find length of PAT */
    while (PAT[lenPAT] != '\0')
        lenPAT++;

    /* Find length of REP */
    while (REP[lenREP] != '\0')
        lenREP++;

    i = 0;
    k = 0;

    while (i < lenSTR)
    {
        match = 1;

        if (i + lenPAT <= lenSTR)
        {
            for (j = 0; j < lenPAT; j++)
            {
                if (STR[i + j] != PAT[j])
                {
                    match = 0;
                    break;
                }
            }
        }
        else
        {
            match = 0;
        }

        if (match == 1)
        {
            found = 1;

            /* THIS IS THE IMPORTANT PART */
            for (j = 0; j < lenREP; j++)
            {
                RESULT[k] = REP[j];
                k++;
            }

            i = i + lenPAT;
        }
        else
        {
            RESULT[k] = STR[i];
            k++;
            i++;
        }
    }

    RESULT[k] = '\0';

    if (found == 1)
    {
        printf("\nFiltered Email: %s\n", RESULT);
    }
    else
    {
        printf("\nSpam keyword not found.\n");
    }

    return 0;
}