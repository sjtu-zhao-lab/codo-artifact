import torch
import torch.nn as nn
import torch.nn.functional as F

'''
10. ZFNet
ZFNet is a classic convolutional neural network that won ILSVRC 2013.
It is an improvement on AlexNet by using smaller filters and stride
in the first layer to retain more information.
'''

class ZFNet(nn.Module):
    def __init__(self, num_classes=1000):
        super(ZFNet, self).__init__()
        # Convolutional layers
        self.conv1 = nn.Conv2d(3, 96, kernel_size=7, padding=1, stride=2)
        self.pool1 = nn.MaxPool2d(kernel_size=3, stride=2)

        self.conv2 = nn.Conv2d(96, 256, kernel_size=5, padding=1, stride=2)
        self.pool2 = nn.MaxPool2d(kernel_size=3, stride=2)

        self.conv3 = nn.Conv2d(256, 384, kernel_size=3, padding=1, stride=1)
        self.conv4 = nn.Conv2d(384, 384, kernel_size=3, padding=1, stride=1)
        self.conv5 = nn.Conv2d(384, 256, kernel_size=3, padding=1, stride=1)
        self.pool5 = nn.MaxPool2d(kernel_size=3, stride=2)

        # Fully connected layers (224x224 input reduces to 5x5 spatial size)
        self.fc6 = nn.Linear(256 * 5 * 5, 4096)
        self.fc7 = nn.Linear(4096, 4096)
        self.fc8 = nn.Linear(4096, num_classes)

    def forward(self, x):
        # Convolutional feature extractor
        x = F.relu(self.conv1(x))
        x = self.pool1(x)
        x = F.relu(self.conv2(x))
        x = self.pool2(x)
        x = F.relu(self.conv3(x))
        x = F.relu(self.conv4(x))
        x = F.relu(self.conv5(x))
        x = self.pool5(x)

        # Flatten (Batch, 256, 5, 5) -> (Batch, 6400)
        x = torch.flatten(x, 1)

        # Classifier
        x = F.relu(self.fc6(x))
        x = F.relu(self.fc7(x))
        x = self.fc8(x)
        return x
