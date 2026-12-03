#include <stdio.h>

void plantKingdom()
{
    int choice;

    printf("\n===== PLANT KINGDOM =====\n");
    printf("1. Algae\n");
    printf("2. Bryophytes\n");
    printf("3. Pteridophytes\n");
    printf("4. Gymnosperms\n");
    printf("5. Angiosperms\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Algae: Simple plants mostly found in water.\n");
            break;
        case 2:
            printf("Bryophytes: Small non-vascular plants.\n");
            break;
        case 3:
            printf("Pteridophytes: Seedless vascular plants.\n");
            break;
        case 4:
            printf("Gymnosperms: Plants with naked seeds.\n");
            break;
        case 5:
            printf("Angiosperms: Flowering plants.\n");
            break;
        default:
            printf("Invalid choice!\n");
    }
}

void animalKingdom()
{
    int choice;

    printf("\n===== ANIMAL KINGDOM =====\n");
    printf("1. Pisces\n");
    printf("2. Amphibia\n");
    printf("3. Reptilia\n");
    printf("4. Aves\n");
    printf("5. Mammalia\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Pisces: Animals that live in water, such as fish.\n");
            break;
        case 2:
            printf("Amphibia: Animals that can live on land and in water.\n");
            break;
        case 3:
            printf("Reptilia: Cold-blooded vertebrates with scales.\n");
            break;
        case 4:
            printf("Aves: Animals with feathers and wings, such as birds.\n");
            break;
        case 5:
            printf("Mammalia: Animals that feed milk to their young ones.\n");
            break;
        default:
            printf("Invalid choice!\n");
    }
}

void quiz()
{
    int choice, score = 0;

    printf("\n===== PLANT AND ANIMAL KINGDOM QUIZ =====\n");

    printf("\n1. Which plants have flowers?\n");
    printf("1. Algae\n2. Angiosperms\n3. Bryophytes\n");
    printf("Your answer: ");
    scanf("%d", &choice);

    if(choice == 2)
        score++;

    printf("\n2. Which animals have feathers?\n");
    printf("1. Aves\n2. Pisces\n3. Mammalia\n");
    printf("Your answer: ");
    scanf("%d", &choice);

    if(choice == 1)
        score++;

    printf("\n3. Which plants have naked seeds?\n");
    printf("1. Angiosperms\n2. Gymnosperms\n3. Algae\n");
    printf("Your answer: ");
    scanf("%d", &choice);

    if(choice == 2)
        score++;

    printf("\nYour Score: %d/3\n", score);
    printf("Thank you for playing!\n");
}

int main()
{
    int choice, quizChoice;

    do
    {
        printf("\n====================================\n");
        printf("   PLANT AND ANIMAL KINGDOM PROJECT\n");
        printf("====================================\n");

        printf("1. Plant Kingdom\n");
        printf("2. Animal Kingdom\n");
        printf("3. Quiz (Optional)\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                plantKingdom();
                break;

            case 2:
                animalKingdom();
                break;

            case 3:
                printf("\nDo you want to play the Quiz?\n");
                printf("1. Yes - Start Quiz\n");
                printf("2. No - Skip Quiz\n");
                printf("Enter your choice: ");
                scanf("%d", &quizChoice);

                if(quizChoice == 1)
                {
                    quiz();
                }
                else if(quizChoice == 2)
                {
                    printf("\nQuiz Skipped!\n");
                    printf("Returning to Main Menu...\n");
                }
                else
                {
                    printf("Invalid choice!\n");
                }
                break;

            case 4:
                printf("\nThank you for using our project!\n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

    } while(choice != 4);

    return 0;
}
