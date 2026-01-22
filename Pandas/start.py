import pandas as pd

df = pd.read_csv('Download Data - STOCK_US_XNAS_NFLX.csv')

subset = df[['Date','Volume']]

print(subset)