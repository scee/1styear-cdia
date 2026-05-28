# file_reader.py
import pandas as pd

class TweetDataLoader:
    def __init__(self, filepath):
        self.filepath = filepath
        self.df = None

    def load_data(self):
        try:
            self.df = pd.read_csv(self.filepath)
            self.clean_columns()
            return self.df
        except Exception as e:
            print(f"Error loading data: {e}")
            return None

    def clean_columns(self):
        # Remove leading/trailing whitespaces from column names
        self.df.columns = self.df.columns.str.strip()

    def get_column(self, column_name):
        if column_name in self.df.columns:
            return self.df[column_name]
        else:
            print(f"Column '{column_name}' not found.")
            return None

    def filter_by_column_value(self, column_name, value):
        if column_name in self.df.columns:
            return self.df[self.df[column_name] == value]
        else:
            print(f"Column '{column_name}' not found.")
            return pd.DataFrame()

    def filter_by_contains(self, column_name, text):
        if column_name in self.df.columns:
            return self.df[self.df[column_name].astype(str).str.contains(text, case=False, na=False)]
        else:
            print(f"Column '{column_name}' not found.")
            return pd.DataFrame()

    def get_unique_values(self, column_name):
        if column_name in self.df.columns:
            return self.df[column_name].unique()
        else:
            print(f"Column '{column_name}' not found.")
            return []
