#include <stdio.h>
int main()
{
    int numberOfPages, frameSize;

    //  Input for frame size
    printf("Input no. of pages: ");
    scanf("%d", &numberOfPages);
    printf("Input Frame Size: ");
    scanf("%d", &frameSize);

    int PagesArray[numberOfPages], frameArray[frameSize], recentlyUsed[frameSize];
    //  Input for pages
    printf("Input Page each separated by new line: \n");
    for (int _ = 0; _ < numberOfPages; _++)
    {
        printf("Page %d: ", _ + 1);
        scanf("%d", &PagesArray[_]);
    }

    //  Initialize each row of frameArray and recentlyUsed to -1
    for (int _ = 0; _ < frameSize; _++)
    {
        frameArray[_] = -1;
        recentlyUsed[_] = -1;
    }

    //  Input first elements into the frame
    int lastFilledFrame = 0, wasThere = 0, hit = 0, miss = 0, elementsFilled = 0, presentIndex = -1;
    while (lastFilledFrame < frameSize && elementsFilled < numberOfPages)
    {
        for (int _ = 0; _ < lastFilledFrame; _++)
        {
            if (PagesArray[elementsFilled] == frameArray[_])
            {
                wasThere = 1;
                break;
            }
        }
        for (int _ = 0; _ < lastFilledFrame; _++)
        {
            if (PagesArray[elementsFilled] == recentlyUsed[_])
            {
                presentIndex = _;
                break;
            }
        }
        if (!wasThere)
        {
            miss++;
            frameArray[lastFilledFrame] = PagesArray[elementsFilled];
            recentlyUsed[lastFilledFrame] = PagesArray[elementsFilled];
            lastFilledFrame++;
        }
        else
        {
            hit++;
            //  Rearrange the recently used array
            int temp;
            for (int _ = presentIndex; _ < lastFilledFrame - 1; _++)
            {
                temp = recentlyUsed[_];
                recentlyUsed[_] = recentlyUsed[_ + 1];
                recentlyUsed[_ + 1] = temp;
            }
        }

        elementsFilled++;
        wasThere = 0;
    }

    //  Check for hit or miss
    for (int i = elementsFilled; i < numberOfPages; i++)
    {
        for (int j = 0; j < frameSize; j++)
        {
            if (PagesArray[i] == frameArray[j])
            {
                wasThere = 1;
                break;
            }
        }
        for (int j = 0; j < frameSize; j++)
        {
            if (PagesArray[i] == recentlyUsed[j])
            {
                presentIndex = j;
                break;
            }
        }
        if (!wasThere)
        {
            miss++;

            for (int _ = 0, key = recentlyUsed[0]; _ < frameSize; _++)
            {
                if (key == frameArray[_])
                {
                    frameArray[_] = PagesArray[i];
                    break;
                }
            }

            for (int _ = 0; _ < frameSize - 1; _++)
            {
                recentlyUsed[_] = recentlyUsed[_ + 1];
            }
            recentlyUsed[frameSize - 1] = PagesArray[i];
        }
        else
        {
            hit++;
            //  Rearrange the recently used array
            int temp;
            for (int _ = presentIndex; _ < frameSize - 1; _++)
            {
                temp = recentlyUsed[_];
                recentlyUsed[_] = recentlyUsed[_ + 1];
                recentlyUsed[_ + 1] = temp;
            }
        }

        wasThere = 0;
    }

    printf("Total Hit: %d, Miss: %d", hit, miss);

    return 0;
}